// FUN_0c2a8df8 @ 0xc2a8df8  (thumb)

int FUN_0c2a8df8(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar6;
  undefined4 unaff_r9;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  if ((int)((uint)*(byte *)(param_3 + 0xce1) << 0x19) < 0) {
    uVar7 = 0x2cd03408;
  }
  else if ((*(byte *)(param_3 + 0x65b) & 8) == 0) {
    uVar7 = 0x2ccf4404;
  }
  else {
    uVar7 = 0x2cd03408;
  }
  if (param_1 != (undefined4 *)0x0) {
    do {
      while ((iVar2 = FUN_0ca4edf8(*param_1,0x3a), iVar2 != 0 && (*(char *)(iVar2 + 1) == ' '))) {
        iVar2 = FUN_0c29e3f8(param_2,*param_1);
        if ((iVar2 != 0) || (iVar2 = FUN_0c29e3f8(param_2,uVar7), iVar2 != 0)) {
          return iVar2;
        }
LAB_0c2a8e26:
        param_1 = (undefined4 *)param_1[1];
        if (param_1 == (undefined4 *)0x0) goto code_r0x0c29e3f8;
      }
      if (-1 < (int)((uint)*(byte *)(param_3 + 0x65e) << 0x1c)) goto LAB_0c2a8e26;
      FUN_0c29ce60(param_3,0x2cbea5cc);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
code_r0x0c29e3f8:
  iVar2 = func_0x0c5975d8(uVar7);
  iVar8 = param_2[1];
  uVar3 = param_2[2];
  uVar5 = param_2[3];
  iVar6 = iVar2 + iVar8;
  uVar9 = iVar6 + 1;
  if (uVar5 < uVar9) goto LAB_0c29e476;
  uVar1 = uVar3;
  if (uVar3 == 0) {
    if (uVar5 < 0x20) goto LAB_0c29e430;
    if (uVar9 < 0x20) {
      uVar9 = 0x20;
    }
  }
  else {
    for (; uVar1 < uVar9; uVar1 = uVar1 * 2) {
    }
    if (uVar1 <= uVar5) {
      uVar5 = uVar1;
    }
LAB_0c29e430:
    uVar9 = uVar5;
    if (uVar3 == uVar9) {
      iVar4 = *param_2;
      goto LAB_0c29e436;
    }
  }
  iVar4 = (*pcRam200d3010)(*param_2,uVar9,uVar3,pcRam200d3010,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           unaff_r8,unaff_r9);
  if (iVar4 == 0) {
LAB_0c29e476:
    (*pcRam200d3014)(*param_2);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return 0x1b;
  }
  param_2[2] = uVar9;
  *param_2 = iVar4;
LAB_0c29e436:
  if (iVar2 != 0) {
    func_0x0c595e30(iVar4 + iVar8,uVar7,iVar2);
    iVar4 = *param_2;
  }
  param_2[1] = iVar6;
  *(undefined1 *)(iVar4 + iVar6) = 0;
  return 0;
}


