// FUN_0ca1e660 @ 0xca1e660  (thumb)

undefined4 FUN_0ca1e660(int param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *extraout_r1;
  undefined1 uVar7;
  char *pcVar8;
  undefined2 uVar9;
  int iVar10;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *puVar11;
  int unaff_r11;
  int *piStack_54;
  char *apcStack_4c [2];
  int iStack_44;
  uint uStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puVar12;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf93dc,0x79c,0);
LAB_0ca1e6ec:
    FUN_0ca3dfe4(0x2ccf93dc,0x7c2);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 10);
    unaff_r5 = (uint)uVar2;
    if (*(ushort *)(param_1 + 0xc) <= unaff_r5) {
      return 0xfffffffe;
    }
    unaff_r8 = *(undefined4 *)(param_1 + 0x18);
    iVar3 = FUN_0ca66a4c(unaff_r8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9130,0x2ce26e3c);
      return 0xfffffffe;
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 8);
    unaff_r6 = param_2;
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 8) == '\x01') {
        iVar3 = *(int *)(unaff_r5 * 4 + 0x2ce26e74);
        goto LAB_0ca1e69a;
      }
      goto LAB_0ca1e6ec;
    }
    if (cVar1 != '\a') {
      return 0xfffffffe;
    }
    if (*(char *)(param_1 + 8) == '\x02') {
      iVar3 = *(int *)(unaff_r5 * 4 + 0x2ce26e68);
LAB_0ca1e69a:
      *(undefined1 *)param_2 = *(undefined1 *)(iVar3 + 9);
      FUN_0ca4ecfc((undefined1 *)((int)param_2 + 1),*(undefined4 *)(iVar3 + 4),0x61);
      *(ushort *)(param_1 + 10) = uVar2 + 1;
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf93dc,0x7c7,0);
  iVar3 = *(int *)(unaff_r5 + 100);
  iVar10 = unaff_r6[0x19];
  iStack_44 = iVar10;
  uStack_40 = unaff_r5;
  puStack_3c = unaff_r6;
  puStack_38 = &stack0xffffffe8;
  uStack_34 = unaff_r8;
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf93dc,0x712,0);
LAB_0ca1e836:
    if (*(char *)((int)unaff_r6 + 9) != '\x04') {
      FUN_0ca4ef40(0xa03,0,0x2ccf9498,0x2ce26e2c,iVar3);
      FUN_0ca57f88(iVar10);
      return 0xffffffec;
    }
LAB_0ca1e824:
    uVar7 = 2;
    uVar9 = 3;
  }
  else {
    apcStack_4c[0] = (char *)0x0;
    iVar10 = FUN_0ca4eea8(iVar3,0x2cbf13a8,4);
    if (iVar10 == 0) {
      apcStack_4c[0] = (char *)(iVar3 + 4);
      unaff_r11 = *(int *)(iRam200b8060 + 0x34);
    }
    else {
      unaff_r11 = FUN_0ca48634(iVar3,apcStack_4c,10);
      if (apcStack_4c[0] == (char *)0x0) goto LAB_0ca1e790;
    }
    if ((*apcStack_4c[0] != '\0') && (*apcStack_4c[0] != '/')) {
LAB_0ca1e790:
      FUN_0ca4ef40(0xa03,0,0x2ccf9404,0x2ce26e2c,iVar3);
      return 0xfffffffe;
    }
    if (unaff_r11 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9424,0x2ce26e2c,unaff_r11);
      return 0xfffffffe;
    }
    iVar10 = FUN_0ca66a4c(unaff_r11);
    if (iVar10 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9440,0x2ce26e2c,unaff_r11);
      return 0xfffffffe;
    }
    iVar10 = FUN_0ca58054(0x1c);
    if (iVar10 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9460,0x2ce26e2c);
      return 0xfffffff4;
    }
    piStack_54 = extraout_r1;
    if ((*apcStack_4c[0] != '\0') &&
       (iVar4 = func_0x0cbbb310(apcStack_4c[0],0x2cbef188), iVar4 != 0)) {
      pcVar8 = apcStack_4c[0] + 1;
      uVar5 = 0x2cc2e5bc;
      puVar11 = (undefined4 *)0x2ce26e90;
      apcStack_4c[0] = pcVar8;
      do {
        puVar12 = puVar11 + 1;
        unaff_r6 = (undefined4 *)*puVar11;
        iVar4 = func_0x0cbbb1f8(uVar5);
        iVar6 = FUN_0ca4eea8(*unaff_r6,pcVar8,iVar4);
        if (iVar6 == 0) {
          if (pcVar8[iVar4] == '\0') goto LAB_0ca1e836;
          if (((pcVar8[iVar4] == '/') && (pcVar8[iVar4 + 1] == '\0')) &&
             (*(char *)((int)unaff_r6 + 9) == '\x04')) goto LAB_0ca1e824;
        }
        if (puVar12 == (undefined4 *)0x2ce26eb8) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9404,0x2ce26e2c,iVar3);
          FUN_0ca57f88(iVar10);
          return 0xfffffffe;
        }
        uVar5 = *(undefined4 *)*puVar12;
        puVar11 = puVar12;
      } while( true );
    }
    uVar7 = 1;
    uVar9 = 7;
    unaff_r6 = (undefined4 *)0x2ce26f30;
  }
  *(undefined4 **)(iVar10 + 0x14) = unaff_r6;
  *(int *)(iVar10 + 0x18) = unaff_r11;
  *(undefined1 *)(iVar10 + 8) = uVar7;
  *(undefined2 *)(iVar10 + 0xc) = uVar9;
  *piStack_54 = iVar10;
  return 0;
}


