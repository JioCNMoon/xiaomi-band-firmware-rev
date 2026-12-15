// FUN_0ca1e718 @ 0xca1e718  (thumb)

undefined4 FUN_0ca1e718(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *puVar7;
  int unaff_r11;
  int *piStack_34;
  char *apcStack_2c [2];
  undefined4 *puVar8;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf93dc,0x712,0);
LAB_0ca1e836:
    if (*(char *)((int)unaff_r6 + 9) != '\x04') {
      FUN_0ca4ef40(0xa03,0,0x2ccf9498,0x2ce26e2c,param_1);
      FUN_0ca57f88(unaff_r4);
      return 0xffffffec;
    }
LAB_0ca1e824:
    uVar4 = 2;
    uVar6 = 3;
    param_2 = piStack_34;
  }
  else {
    apcStack_2c[0] = (char *)0x0;
    iVar1 = FUN_0ca4eea8(param_1,0x2cbf13a8,4);
    if (iVar1 == 0) {
      apcStack_2c[0] = (char *)(param_1 + 4);
      unaff_r11 = *(int *)(iRam200b8060 + 0x34);
    }
    else {
      unaff_r11 = FUN_0ca48634(param_1,apcStack_2c,10);
      if (apcStack_2c[0] == (char *)0x0) goto LAB_0ca1e790;
    }
    if ((*apcStack_2c[0] != '\0') && (*apcStack_2c[0] != '/')) {
LAB_0ca1e790:
      FUN_0ca4ef40(0xa03,0,0x2ccf9404,0x2ce26e2c,param_1);
      return 0xfffffffe;
    }
    if (unaff_r11 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9424,0x2ce26e2c,unaff_r11);
      return 0xfffffffe;
    }
    iVar1 = FUN_0ca66a4c(unaff_r11);
    if (iVar1 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9440,0x2ce26e2c,unaff_r11);
      return 0xfffffffe;
    }
    unaff_r4 = FUN_0ca58054(0x1c);
    if (unaff_r4 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9460,0x2ce26e2c);
      return 0xfffffff4;
    }
    if ((*apcStack_2c[0] != '\0') &&
       (iVar1 = func_0x0cbbb310(apcStack_2c[0],0x2cbef188), iVar1 != 0)) {
      pcVar5 = apcStack_2c[0] + 1;
      uVar2 = 0x2cc2e5bc;
      puVar7 = (undefined4 *)0x2ce26e90;
      apcStack_2c[0] = pcVar5;
      do {
        puVar8 = puVar7 + 1;
        unaff_r6 = (undefined4 *)*puVar7;
        iVar1 = func_0x0cbbb1f8(uVar2);
        iVar3 = FUN_0ca4eea8(*unaff_r6,pcVar5,iVar1);
        if (iVar3 == 0) {
          piStack_34 = param_2;
          if (pcVar5[iVar1] == '\0') goto LAB_0ca1e836;
          if (((pcVar5[iVar1] == '/') && (pcVar5[iVar1 + 1] == '\0')) &&
             (*(char *)((int)unaff_r6 + 9) == '\x04')) goto LAB_0ca1e824;
        }
        if (puVar8 == (undefined4 *)0x2ce26eb8) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9404,0x2ce26e2c,param_1);
          FUN_0ca57f88(unaff_r4);
          return 0xfffffffe;
        }
        uVar2 = *(undefined4 *)*puVar8;
        puVar7 = puVar8;
      } while( true );
    }
    uVar4 = 1;
    uVar6 = 7;
    unaff_r6 = (undefined4 *)0x2ce26f30;
  }
  *(undefined4 **)(unaff_r4 + 0x14) = unaff_r6;
  *(int *)(unaff_r4 + 0x18) = unaff_r11;
  *(undefined1 *)(unaff_r4 + 8) = uVar4;
  *(undefined2 *)(unaff_r4 + 0xc) = uVar6;
  *param_2 = unaff_r4;
  return 0;
}


