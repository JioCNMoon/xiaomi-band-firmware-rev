// FUN_0c2c7450 @ 0xc2c7450  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c7450(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 in_cr2;
  undefined4 uStack_1c;
  
  uVar4 = *(uint *)(param_1 + 0xa0);
  if (-1 < (int)(uVar4 << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_loadlong(0xc,in_cr2,uVar4 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar4 & 6) != 0) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4fd50);
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1e < 0)) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4eae4);
    return;
  }
  if (*(char *)(param_1 + 0x17b) == '\x03') {
    if (param_3 != 3) goto LAB_0c2c748a;
    uStack_1c = 0x8080808;
    FUN_0c2c215c(param_1,&uStack_1c,3);
    FUN_0c2bb694(param_1,&uStack_1c,3);
    iVar2 = FUN_0c2c6ae0(param_1);
    if (iVar2 != 0) {
      return;
    }
    uVar4 = uStack_1c & 0xff;
    if ((uVar4 == 0) || (8 < uVar4)) goto LAB_0c2c755c;
    uVar6 = 8;
  }
  else {
    if ((param_3 != *(byte *)(param_1 + 0x17f)) || (4 < param_3)) {
LAB_0c2c748a:
      FUN_0c2be6bc(param_1,0x2cb605d8);
      FUN_0c2c6f60(param_1,param_3);
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x17c);
    uVar6 = (uint)bVar1;
    uStack_1c = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
    FUN_0c2c215c(param_1,&uStack_1c,param_3);
    FUN_0c2bb694(param_1,&uStack_1c,param_3);
    iVar2 = FUN_0c2c6ae0(param_1);
    if (iVar2 != 0) {
      return;
    }
    uVar4 = uStack_1c & 0xff;
    if (param_3 == 0) goto LAB_0c2c74fa;
    if ((uVar4 == 0) || (uVar6 < uVar4)) goto LAB_0c2c755c;
    if (param_3 == 1) goto LAB_0c2c74fa;
  }
  uVar3 = uStack_1c >> 8 & 0xff;
  if (((uVar3 == 0) || (uVar6 < uVar3)) ||
     ((param_3 != 2 &&
      (((uVar3 = uStack_1c >> 0x10 & 0xff, uVar3 == 0 || (uVar6 < uVar3)) ||
       ((param_3 == 4 && ((uStack_1c >> 0x18 == 0 || (uVar6 < uStack_1c >> 0x18)))))))))) {
LAB_0c2c755c:
    FUN_0c2be6bc(param_1,0x2cb605d8);
    return;
  }
LAB_0c2c74fa:
  if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
    *(uint *)(param_1 + 0x1d0) = uVar4 | uVar4 << 8 | uVar4 << 0x10 | uVar4 << 0x18;
    uVar5 = (char)(uStack_1c >> 8);
  }
  else {
    *(undefined2 *)(param_1 + 0x1d0) = (undefined2)uStack_1c;
    *(undefined1 *)(param_1 + 0x1d2) = uStack_1c._2_1_;
    uVar5 = uStack_1c._3_1_;
  }
  *(undefined1 *)(param_1 + 0x1d4) = uVar5;
  FUN_0c2ca5c0(param_1,param_2,param_1 + 0x1d0);
  return;
}


