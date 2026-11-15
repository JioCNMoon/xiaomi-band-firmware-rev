//  @ 0xc20d260  (thumb)

undefined4 FUN_0c20d260(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  uint unaff_r5;
  int *unaff_r7;
  
  pcVar1 = (char *)(unaff_r5 >> 0x10);
  if (param_3 == 0) {
    if (*pcVar1 == '\0') {
      uVar2 = FUN_0c20d05c(*(int *)(pcVar1 + 0x18) + 0x10);
    }
    else {
      uVar2 = func_0x0c06b0e8(3,0x2c69264e,0x2c69902c,0x2c696c3d,*pcVar1);
    }
    return uVar2;
  }
  iVar3 = func_0x0c1d2558(pcVar1,*(undefined2 *)(*(short *)(param_3 + unaff_r5) + 0x26));
  unaff_r7[1] = (iVar3 - *unaff_r7) + 1;
  func_0x0c06b0e8(6,0x2c695f95,0x2c695608,0x2c696a99);
  iVar3 = 0;
  do {
    iVar7 = *unaff_r7;
    if (unaff_r7[1] <= iVar3) {
      return 0;
    }
    FUN_0c2078d4(unaff_r7 + 2,pcVar1);
    iVar4 = func_0x0c474084(unaff_r7[2],unaff_r7[3],unaff_r7[4]);
    iVar5 = m67_hynitron_register(pcVar1);
    iVar6 = FUN_0c2072d4(pcVar1);
    if ((iVar4 != 0 || iVar5 != 0) || iVar6 != 0) {
      iRam200ca804 = iVar7 + iVar3;
      uRam200ca808 = unaff_r4;
      func_0x0c06b0e8(6,0x2c695fc3,0x2c695608,0x2c6967ac);
      if (iVar4 != 0) {
        uVar2 = 0;
        iVar6 = iVar4;
LAB_0c20d344:
        FUN_0c207c10(uVar2,iVar6);
        return 1;
      }
      if (iVar5 != 0) {
        uVar2 = 1;
        iVar6 = iVar5;
        goto LAB_0c20d344;
      }
      if (iVar6 != 0) {
        uVar2 = 2;
        goto LAB_0c20d344;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


