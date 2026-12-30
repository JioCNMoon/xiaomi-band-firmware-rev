// FUN_0c468f44 @ 0xc468f44  (thumb)

void FUN_0c468f44(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2194c,0x2cb9e3d0);
  }
  else if (*(int *)(param_1 + 4) == 0x2ccdb8e0) {
    iVar6 = *(int *)(param_1 + 0x18);
    uVar4 = *(uint *)(iVar6 + 8);
    if (uVar4 == 0) {
      uVar5 = (uint)bRam20110f00;
    }
    else {
      uVar5 = uVar4 & 0xff;
      bRam20110f00 = (byte)uVar4;
    }
    FUN_0c130d20(6,0x2cb9e3dc,0x2cb9d7e0,0x2cd2194c,uVar5,uVar4);
    if (cRam20110f01 != '\0') {
      cVar1 = FUN_0c48cbac(3);
      cVar2 = FUN_0c48cbac(2);
      if (((cVar1 == '\x01') && (cVar2 != '\x01')) && (*(int *)(iVar6 + 8) == 1)) {
        uVar3 = FUN_0c9b2544();
        FUN_0c130d20(6,0x2cb9e414,0x2cb9d7e0,0x2cd2194c,uVar3,uVar4);
        iVar6 = FUN_0c9b2f3c();
        if ((iVar6 == 2) || (iVar6 = FUN_0c9b2544(), iVar6 != 0)) {
          FUN_0c2239dc(0x20110ce8);
          if (iRam20110f58 != 0) {
            func_0x0c4c8c08();
            iRam20110f58 = 0;
          }
          iRam20110f58 = func_0x0c4c7ed0(&UNK_0c52b915,100,0);
          cRam20110f01 = '\0';
        }
      }
    }
  }
  return;
}


