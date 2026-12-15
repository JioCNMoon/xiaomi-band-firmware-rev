// FUN_0c37ad3c @ 0xc37ad3c  (thumb)

undefined4 FUN_0c37ad3c(int *param_1,uint *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc08e24,0x2cda3130,0x11a);
  }
  else {
    iVar1 = FUN_0c36f068(6,9,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda3130,0x121);
    }
    else {
      puVar2 = (undefined2 *)FUN_0c36e4bc();
      if (puVar2 != (undefined2 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda3130,300,*puVar2);
        if (puVar2[2] == 9) {
          *param_2 = (uint)(ushort)puVar2[6];
          uVar4 = (uint)(ushort)puVar2[6];
          if ((uVar4 != 0) && (iVar3 = ps_record_2(uVar4,0x58), iVar3 != 0)) {
            func_0x0c595e30(iVar3,puVar2 + 8,uVar4 * 0x58);
            *param_1 = iVar3;
          }
        }
        FUN_0c36f0a4(iVar1);
        FUN_0c36f0a4(puVar2);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda3130,0x127);
      FUN_0c36f0a4(iVar1);
    }
  }
  return 0xffffffff;
}


