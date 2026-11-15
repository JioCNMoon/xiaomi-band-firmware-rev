//  @ 0xc2fc67c  (thumb)

undefined4 FUN_0c2fc67c(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    func_0x0c064b8a(0x2c6f0307,0x184,0);
  }
  uVar1 = func_0x0c434888();
  if (4 < uVar1) {
    iVar8 = 0x2c6f0a7c;
    iVar6 = 0;
    do {
      uVar4 = *(undefined4 *)(iVar8 + 4);
      uVar2 = func_0x0c434888(uVar4);
      iVar3 = func_0x0c066608(param_1 + 4,uVar4,uVar2);
      if (iVar3 == 0) {
        if (*(char *)(iVar6 * 0xc + 0x2c6f0a7c) == '\x04') {
          uVar2 = (**(code **)(*(int *)(iVar6 * 0xc + 0x2c6f0a84) + 0x14))(param_1,param_2);
          return uVar2;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iVar6 != 5);
  }
  iVar6 = func_0x0c071140(0x78);
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c5daafd,0x2c6f09f4);
    uVar2 = 0xfffffff4;
  }
  else {
    *(undefined1 *)(iVar6 + 8) = 1;
    iVar8 = func_0x0c434c78(param_1,0x2c624ff5);
    if ((iVar8 == 0) || (iVar8 = func_0x0c434c78(param_1,0x2c6f05bd), iVar8 == 0)) {
      sVar7 = 0;
      func_0x0c46a920();
      for (piVar5 = (int *)iRam200b39d8; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        sVar7 = sVar7 + 1;
      }
      FUN_0c2f76e4();
      *(short *)(iVar6 + 0xc) = sVar7 + 4;
      *param_2 = iVar6;
      uVar2 = 0;
    }
    else {
      func_0x0c06b0e8(3,0x2c6f05c2,0x2c6f09f4,param_1);
      func_0x0c0707a4(iVar6);
      uVar2 = 0xffffffec;
    }
  }
  return uVar2;
}


