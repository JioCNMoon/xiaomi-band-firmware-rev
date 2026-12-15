// FUN_0c716fbc @ 0xc716fbc  (thumb)

undefined4 FUN_0c716fbc(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uRam2010a728 = param_1;
  iVar1 = FUN_0ca53f70(0x2cc7cacc,0);
  if (iVar1 != 0) {
    uVar3 = 0x2cc452d0;
    FUN_0ca4ef40(3,0,0x2cc7cff0,0x2cc452d0,0x2cdd6a84);
    goto FUN_0c27ea2c;
  }
  piVar2 = (int *)FUN_0ca57fd4(0x148);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0x2cc452d0;
    FUN_0ca4ef40(3,0,0x2cc7d028,0x2cc452d0,0x2cdd6a84);
    goto FUN_0c27ea2c;
  }
  *piVar2 = 0;
  iRam2010a724 = param_2;
  iVar1 = FUN_0ca53f70(0x2cc7ca8c,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc7d060,0x2cc452d0,0x2cdd6a84);
    iVar1 = FUN_0c715f4c(0);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0c2801f8(param_1,piVar2,0x2cc7ca8c,0x423,0x1b4,0xc716a91);
      goto joined_r0x0c717058;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc7d03c,0x2cc452d0,0x2cdd6a84);
    iVar1 = FUN_0c280700(param_1,piVar2,0x2cc7cacc,0x2cc7ca8c,0,0xc716be1);
joined_r0x0c717058:
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar3 = 0x2cc452d0;
  FUN_0ca4ef40(3,0,0x2cc7d084,0x2cc452d0,0x2cdd6a84);
  FUN_0ca57f88(*piVar2);
  FUN_0ca57f88(piVar2);
FUN_0c27ea2c:
  piVar2 = (int *)(param_2 + 0x40);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar4 = (int *)(param_2 + 0x18);
  *piVar4 = *piVar4 + 1;
  iVar1 = *piVar2;
  *piVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 4);
    uVar5 = *(undefined4 *)(iVar1 + 0x144);
    do {
      iVar1 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar1,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
      ;
      if (iVar1 != -1) {
        if (iVar1 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar1 = *piVar2;
    } while (iVar1 == 4);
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


