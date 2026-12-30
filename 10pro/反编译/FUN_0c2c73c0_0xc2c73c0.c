// FUN_0c2c73c0 @ 0xc2c73c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c73c0(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 in_cr2;
  undefined4 uStack_3c;
  int iStack_38;
  uint auStack_1c [2];
  
  uVar5 = *(uint *)(param_1 + 0xa0);
  iVar6 = uVar5 << 0x1f;
  if (iVar6 < 0) {
    if ((uVar5 & 6) != 0) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4fd50);
      return;
    }
    if (param_3 == 4) {
      FUN_0c2c215c(param_1,auStack_1c);
      FUN_0c2bb694(param_1,auStack_1c,4);
      iVar6 = FUN_0c2c6ae0(param_1);
      if (iVar6 == 0) {
        uVar5 = auStack_1c[0] << 0x18 | (auStack_1c[0] >> 8 & 0xff) << 0x10 |
                (auStack_1c[0] >> 0x10 & 0xff) << 8 | auStack_1c[0] >> 0x18;
        FUN_0c2bb9d0(param_1,param_1 + 0x2f4,uVar5 | (int)uVar5 >> 0x1f);
        FUN_0c2bbaf4(param_1,param_2);
      }
      return;
    }
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb605d8);
    return;
  }
  long_page(param_1,0x2cb4fd60);
  iVar2 = uVar5 * 0x800000;
  coprocessor_loadlong(0xc,in_cr2,iVar2 + -0x2d0);
  iVar3 = iVar2 + -0x2d0;
  coprocessor_storelong(0xc,in_cr2,iVar3);
  uVar5 = *(uint *)(iVar2 + -0x230);
  iStack_38 = iVar6;
  if (-1 < (int)(uVar5 << 0x1f)) {
    long_page(iVar3,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,uVar5 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar5 & 6) != 0) {
    FUN_0c2c6f60(iVar3,param_3);
    FUN_0c2be6bc(iVar3,0x2cb4fd50);
    return;
  }
  if ((extraout_r1 != 0) && (*(int *)(extraout_r1 + 8) << 0x1e < 0)) {
    FUN_0c2c6f60(iVar3,param_3);
    FUN_0c2be6bc(iVar3,0x2cb4eae4);
    return;
  }
  if (*(char *)(iVar2 + -0x155) == '\x03') {
    if (param_3 != 3) goto LAB_0c2c748a;
    uStack_3c = 0x8080808;
    FUN_0c2c215c(iVar3,&uStack_3c,3);
    FUN_0c2bb694(iVar3,&uStack_3c,3);
    iVar6 = FUN_0c2c6ae0(iVar3);
    if (iVar6 != 0) {
      return;
    }
    uVar5 = uStack_3c & 0xff;
    if ((uVar5 == 0) || (8 < uVar5)) goto LAB_0c2c755c;
    uVar8 = 8;
  }
  else {
    if ((param_3 != *(byte *)(iVar2 + -0x151)) || (4 < param_3)) {
LAB_0c2c748a:
      FUN_0c2be6bc(iVar3,0x2cb605d8);
      FUN_0c2c6f60(iVar3,param_3);
      return;
    }
    bVar1 = *(byte *)(iVar2 + -0x154);
    uVar8 = (uint)bVar1;
    uStack_3c = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
    FUN_0c2c215c(iVar3,&uStack_3c,param_3);
    FUN_0c2bb694(iVar3,&uStack_3c,param_3);
    iVar6 = FUN_0c2c6ae0(iVar3);
    if (iVar6 != 0) {
      return;
    }
    uVar5 = uStack_3c & 0xff;
    if (param_3 == 0) goto LAB_0c2c74fa;
    if ((uVar5 == 0) || (uVar8 < uVar5)) goto LAB_0c2c755c;
    if (param_3 == 1) goto LAB_0c2c74fa;
  }
  uVar4 = uStack_3c >> 8 & 0xff;
  if (((uVar4 == 0) || (uVar8 < uVar4)) ||
     ((param_3 != 2 &&
      (((uVar4 = uStack_3c >> 0x10 & 0xff, uVar4 == 0 || (uVar8 < uVar4)) ||
       ((param_3 == 4 && ((uStack_3c >> 0x18 == 0 || (uVar8 < uStack_3c >> 0x18)))))))))) {
LAB_0c2c755c:
    FUN_0c2be6bc(iVar3,0x2cb605d8);
    return;
  }
LAB_0c2c74fa:
  if ((*(byte *)(iVar2 + -0x155) & 2) == 0) {
    *(uint *)(iVar2 + -0x100) = uVar5 | uVar5 << 8 | uVar5 << 0x10 | uVar5 << 0x18;
    uVar7 = (char)(uStack_3c >> 8);
  }
  else {
    *(undefined2 *)(iVar2 + -0x100) = (undefined2)uStack_3c;
    *(undefined1 *)(iVar2 + -0xfe) = uStack_3c._2_1_;
    uVar7 = uStack_3c._3_1_;
  }
  *(undefined1 *)(iVar2 + -0xfc) = uVar7;
  FUN_0c2ca5c0(iVar3,extraout_r1,iVar2 + -0x100);
  return;
}


