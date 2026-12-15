// FUN_0c7165e8 @ 0xc7165e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2800a8) */

undefined4 FUN_0c7165e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  if (-1 < iVar5) {
    FUN_0c27f214();
    iVar1 = iRam2010a728;
    if (param_1 == 0) {
      return 0xffffffea;
    }
    *(int *)(param_1 + 0xdc) = iVar5;
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined **)(param_1 + 0x28) = &UNK_0c716659;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined1 *)(param_1 + 0x20) = 8;
    *(undefined1 *)(param_1 + 4) = 6;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    FUN_0c27e320(iVar1,param_1 + 0x110,1,0xc27f61d,&UNK_0c27f1c5);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc7cc20,0x2cc452d0,0x2cdd6a18,iVar5);
  FUN_0c27f214(param_1);
  FUN_0ca57f88(param_1);
  iVar5 = iRam2010a724;
  uVar6 = 0x2010a724;
  piVar2 = (int *)(iRam2010a724 + 0x40);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar3 = (int *)(iRam2010a724 + 0x18);
  *piVar3 = *piVar3 + 1;
  iVar1 = *piVar2;
  *piVar2 = 1;
  if (iVar1 == 0) {
    iVar5 = *(int *)(iVar5 + 4);
    uVar4 = *(undefined4 *)(iVar5 + 0x144);
    do {
      iVar5 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar5,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
      ;
      if (iVar5 != -1) {
        if (iVar5 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar5 = *piVar2;
    } while (iVar5 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar3 = *piVar3 + -1;
  return 0;
}


