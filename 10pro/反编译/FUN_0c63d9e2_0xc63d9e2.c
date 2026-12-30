// FUN_0c63d9e2 @ 0xc63d9e2  (thumb)

int FUN_0c63d9e2(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined2 auStack_24 [4];
  
  if ((param_1 != 0) || (param_2 != 0)) {
    auStack_24[0] = param_4;
    uVar4 = FUN_0c110a98((uint)bRam200def30 * 0x20 + 0x200def34,0x417,0x1b6);
    iVar2 = (int)uVar4;
    if (-1 < iVar2) {
      iVar1 = FUN_0c110524(iVar2,(int)((ulonglong)uVar4 >> 0x20),0,0,2);
      if (0xfffff < iVar1) {
        bRam200def30 = bRam200def30 == 0;
        auStack_24[0] = CONCAT11(auStack_24[0]._1_1_,bRam200def30);
        iVar1 = FUN_0c31ad64(0x2cd492e4,auStack_24);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cc0efec);
        }
        FUN_0c0f9e48(iVar2);
        iVar2 = FUN_0c110a98((uint)bRam200def30 * 0x20 + 0x200def34,0x437,0x1b6);
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2cc0f018,iVar2);
          return -1;
        }
      }
      if ((param_1 != 0) && (param_1 = FUN_0c112640(iVar2,param_1,param_2), param_2 != param_1)) {
        FUN_0c130d20(3,0x2cc0f038);
      }
      FUN_0c0f9e48(iVar2);
      return param_1;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0efc4,iVar2,*puVar3);
  }
  return -1;
}


