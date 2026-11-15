//  @ 0xc28b8bc  (thumb)

undefined4 FUN_0c28b8bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(iRam200cacd0 + 0x44);
  if (iVar4 == 0) {
    uVar3 = 0x2c6c5c2f;
    uVar1 = 0x2c6c4367;
LAB_0c28b8d2:
    func_0x0c06b0e8(3,uVar1,0x2c6c58e6,uVar3);
LAB_0c28b8d8:
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c3b466c(0x20002,0);
    if ((iVar4 == iRam200cea1c) && (param_1 == 0)) {
      func_0x0c06b0e8(6,0x2c6c4387,0x2c6c58e6,0x2c6c5cec,0);
    }
    else {
      iRam200cea1c = iVar4;
      if (iRam200cea3c != 0) {
        func_0x0c3d9aa0();
        iRam200cea3c = 0;
      }
      if (iRam200cea1c == 0) goto LAB_0c28b8d8;
      if ((*(char *)(iRam200cea1c + 0x88) != '\x02') && (*(char *)(iRam200cea1c + 0x94) == '\0')) {
        iVar4 = func_0x0c3d393c(0x2c6c43a3);
        if (*(char *)(iVar4 + 0x90) != '\0') {
          func_0x0c3d3b90(0x2c6c43ad);
        }
      }
      iVar4 = iRam200cea1c + 8;
      func_0x0c06b0e8(6,0x2c6c43b7,0x2c6c58e6,0x2c6c5cec,iVar4);
      if (cRam200ce8de == '\0') {
        iVar2 = iRam200cea1c + 8;
      }
      else {
        iVar2 = 0x2c6c43a3;
      }
      iRam200cea3c = func_0x0c3da218(uRam200ce98c,iVar2);
      if (iRam200cea3c == 0) {
        uVar3 = 0x2c6c5cec;
        uVar1 = 0x2c6c43d6;
        iRam200cea1c = 0;
        goto LAB_0c28b8d2;
      }
      if (cRam200cb8e8 == '\0') {
        func_0x0c3d802c();
        func_0x0c3d42f0(iRam200cea3c);
      }
      else {
        func_0x0c06b0e8(6,0x2c6c43f8,0x2c6c58e6,0x2c6c5cec,iVar4);
        func_0x0c3d802c(iRam200cea3c);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


