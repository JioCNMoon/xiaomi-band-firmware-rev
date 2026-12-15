// FUN_0c71656c @ 0xc71656c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2800a8) */

undefined4 FUN_0c71656c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  
  FUN_0ca57f88(*param_1);
  *param_1 = 0;
  if (-1 < (int)param_1[0xb]) {
    uVar6 = param_1[0x37];
    FUN_0c27f214(param_1);
    iVar3 = iRam2010a728;
    if (param_1 == (undefined4 *)0x0) {
      return 0xffffffea;
    }
    param_1[0x37] = uVar6;
    param_1[9] = iVar3;
    param_1[10] = &UNK_0c716659;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 8;
    *(undefined1 *)(param_1 + 1) = 6;
    param_1[0xb] = 0;
    param_1[0x36] = 0;
    param_1[0x3b] = 0;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    FUN_0c27e320(iVar3,param_1 + 0x44,1,0xc27f61d,&UNK_0c27f1c5);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc7cbe4,0x2cc452d0,0x2cdd6a6c,param_1[0xb]);
  FUN_0c27f214(param_1);
  FUN_0ca57f88(param_1);
  iVar3 = iRam2010a724;
  uVar6 = 0x2010a724;
  piVar2 = (int *)(iRam2010a724 + 0x40);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar4 = (int *)(iRam2010a724 + 0x18);
  *piVar4 = *piVar4 + 1;
  iVar1 = *piVar2;
  *piVar2 = 1;
  if (iVar1 == 0) {
    iVar3 = *(int *)(iVar3 + 4);
    uVar5 = *(undefined4 *)(iVar3 + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar3,uVar6,unaff_r4,unaff_r5);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar3 = *piVar2;
    } while (iVar3 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return 0;
}


