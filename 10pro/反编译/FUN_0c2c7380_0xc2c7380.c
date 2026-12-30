// FUN_0c2c7380 @ 0xc2c7380  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c7380(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 in_cr2;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  uint auStack_2c [2];
  
  uVar6 = *(uint *)(param_1 + 0xa0);
  uVar4 = uVar6 & 5;
  if (uVar4 == 5) {
    *(uint *)(param_1 + 0xa0) = uVar6 | 0x18;
    FUN_0c2c6f60(param_1,param_3);
    if (param_3 == 0) {
      return;
    }
    FUN_0c2be6bc(param_1,0x2cb605d8);
    return;
  }
  long_page(param_1,0x2cb4fd50);
  iVar2 = uVar6 * 0x800000;
  coprocessor_loadlong(0xc,in_cr2,iVar2 + -0x2d0);
  uVar6 = *(uint *)(iVar2 + 0xa0);
  iVar7 = uVar6 << 0x1f;
  if (iVar7 < 0) {
    if ((uVar6 & 6) != 0) {
      FUN_0c2c6f60(iVar2,uVar4);
      FUN_0c2be6bc(iVar2,0x2cb4fd50);
      return;
    }
    if (uVar4 == 4) {
      FUN_0c2c215c(iVar2,auStack_2c);
      FUN_0c2bb694(iVar2,auStack_2c,4);
      iVar7 = FUN_0c2c6ae0(iVar2);
      if (iVar7 == 0) {
        uVar4 = auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
                (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18;
        FUN_0c2bb9d0(iVar2,iVar2 + 0x2f4,uVar4 | (int)uVar4 >> 0x1f);
        FUN_0c2bbaf4(iVar2,extraout_r1);
      }
      return;
    }
    FUN_0c2c6f60(iVar2,uVar4);
    FUN_0c2be6bc(iVar2,0x2cb605d8);
    return;
  }
  long_page(iVar2,0x2cb4fd60);
  iVar2 = uVar6 * 0x800000;
  coprocessor_loadlong(0xc,in_cr2,iVar2 + -0x2d0);
  iVar3 = iVar2 + -0x2d0;
  coprocessor_storelong(0xc,in_cr2,iVar3);
  uVar6 = *(uint *)(iVar2 + -0x230);
  iStack_48 = iVar7;
  iStack_44 = param_3;
  if (-1 < (int)(uVar6 << 0x1f)) {
    long_page(iVar3,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,uVar6 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar6 & 6) != 0) {
    FUN_0c2c6f60(iVar3,uVar4);
    FUN_0c2be6bc(iVar3,0x2cb4fd50);
    return;
  }
  if ((extraout_r1_00 != 0) && (*(int *)(extraout_r1_00 + 8) << 0x1e < 0)) {
    FUN_0c2c6f60(iVar3,uVar4);
    FUN_0c2be6bc(iVar3,0x2cb4eae4);
    return;
  }
  if (*(char *)(iVar2 + -0x155) == '\x03') {
    if (uVar4 != 3) goto LAB_0c2c748a;
    uStack_4c = 0x8080808;
    FUN_0c2c215c(iVar3,&uStack_4c,3);
    FUN_0c2bb694(iVar3,&uStack_4c,3);
    iVar7 = FUN_0c2c6ae0(iVar3);
    if (iVar7 != 0) {
      return;
    }
    uVar6 = uStack_4c & 0xff;
    if ((uVar6 == 0) || (8 < uVar6)) goto LAB_0c2c755c;
    uVar9 = 8;
  }
  else {
    if ((uVar4 != *(byte *)(iVar2 + -0x151)) || (4 < uVar4)) {
LAB_0c2c748a:
      FUN_0c2be6bc(iVar3,0x2cb605d8);
      FUN_0c2c6f60(iVar3,uVar4);
      return;
    }
    bVar1 = *(byte *)(iVar2 + -0x154);
    uVar9 = (uint)bVar1;
    uStack_4c = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
    FUN_0c2c215c(iVar3,&uStack_4c,uVar4);
    FUN_0c2bb694(iVar3,&uStack_4c,uVar4);
    iVar7 = FUN_0c2c6ae0(iVar3);
    if (iVar7 != 0) {
      return;
    }
    uVar6 = uStack_4c & 0xff;
    if (uVar4 == 0) goto LAB_0c2c74fa;
    if ((uVar6 == 0) || (uVar9 < uVar6)) goto LAB_0c2c755c;
    if (uVar4 == 1) goto LAB_0c2c74fa;
  }
  uVar5 = uStack_4c >> 8 & 0xff;
  if (((uVar5 == 0) || (uVar9 < uVar5)) ||
     ((uVar4 != 2 &&
      (((uVar5 = uStack_4c >> 0x10 & 0xff, uVar5 == 0 || (uVar9 < uVar5)) ||
       ((uVar4 == 4 && ((uStack_4c >> 0x18 == 0 || (uVar9 < uStack_4c >> 0x18)))))))))) {
LAB_0c2c755c:
    FUN_0c2be6bc(iVar3,0x2cb605d8);
    return;
  }
LAB_0c2c74fa:
  if ((*(byte *)(iVar2 + -0x155) & 2) == 0) {
    *(uint *)(iVar2 + -0x100) = uVar6 | uVar6 << 8 | uVar6 << 0x10 | uVar6 << 0x18;
    uVar8 = (char)(uStack_4c >> 8);
  }
  else {
    *(undefined2 *)(iVar2 + -0x100) = (undefined2)uStack_4c;
    *(undefined1 *)(iVar2 + -0xfe) = uStack_4c._2_1_;
    uVar8 = uStack_4c._3_1_;
  }
  *(undefined1 *)(iVar2 + -0xfc) = uVar8;
  FUN_0c2ca5c0(iVar3,extraout_r1_00,iVar2 + -0x100);
  return;
}


