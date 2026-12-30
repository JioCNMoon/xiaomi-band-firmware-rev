// FUN_0c2c70d4 @ 0xc2c70d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c70d4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined1 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int in_r12;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr2;
  undefined8 uVar12;
  undefined2 uStack_374;
  undefined1 uStack_372;
  undefined2 auStack_370 [386];
  int iStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  uint *puStack_60;
  uint uStack_30;
  uint uStack_2c;
  byte bStack_28;
  char cStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  uVar5 = *(uint *)(param_1 + 0xa0);
  iVar6 = uVar5 << 0x1f;
  iVar1 = param_1;
  uVar4 = param_3;
  if (iVar6 < 0) {
LAB_0c2c71bc:
    param_3 = unaff_r6;
    param_1 = long_page(iVar1,0x2cb4fd50);
  }
  else if (param_3 == 0xd) {
    uVar5 = uVar5 | 1;
    *(uint *)(param_1 + 0xa0) = uVar5;
    FUN_0c2c215c(param_1,&uStack_30);
    FUN_0c2bb694(param_1,&uStack_30,0xd);
    FUN_0c2c6ae0(param_1);
    uVar4 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 | (uStack_30 >> 0x10 & 0xff) << 8 |
            uStack_30 >> 0x18;
    if ((-1 < (int)uVar4) &&
       (uVar5 = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 |
                (uStack_2c >> 0x10 & 0xff) << 8 | uStack_2c >> 0x18, -1 < (int)uVar5)) {
      uVar10 = (uint)bStack_28;
      if (cStack_27 == '\x04') {
        uVar7 = 2;
        uVar10 = (uVar10 & 0x7f) << 1;
      }
      else if (cStack_27 == '\x06') {
        uVar7 = 4;
        uVar10 = (uVar10 & 0x3f) << 2;
      }
      else if (cStack_27 == '\x02') {
        uVar7 = 3;
        uVar10 = uVar10 * 3 & 0xff;
      }
      else {
        uVar7 = 1;
      }
      *(uint *)(param_1 + 300) = uVar4;
      *(uint *)(param_1 + 0x130) = uVar5;
      *(undefined1 *)(param_1 + 0x17f) = uVar7;
      *(byte *)(param_1 + 0x17c) = bStack_28;
      *(undefined1 *)(param_1 + 0x178) = uStack_24;
      *(char *)(param_1 + 0x17b) = cStack_27;
      *(undefined1 *)(param_1 + 0x284) = uStack_25;
      *(undefined1 *)(param_1 + 0x2a4) = uStack_26;
      *(char *)(param_1 + 0x17e) = (char)uVar10;
      if (uVar10 < 8) {
        uVar4 = uVar4 * uVar10 + 7 >> 3;
      }
      else {
        uVar4 = uVar4 * (uVar10 >> 3);
      }
      *(uint *)(param_1 + 0x13c) = uVar4;
      FUN_0c2ca200(param_1,param_2);
      return;
    }
    iVar1 = FUN_0c2be4d4(param_1,0x2cb4fca4);
    iVar6 = param_1;
    unaff_r5 = param_2;
    unaff_r6 = param_3;
    goto LAB_0c2c71bc;
  }
  uVar12 = long_page(param_1,0x2cb605d8);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  iVar1 = iVar6 + 0x2d0;
  coprocessor_store(0xc,in_cr2,iVar6);
  coprocessor_loadlong(0xc,in_cr2,(int)uVar12 + -0x2d0);
  iVar6 = uVar5 * 0x800000;
  uVar5 = *(uint *)(iVar6 + 0xa0);
  iStack_6c = iVar1;
  uStack_68 = unaff_r5;
  uStack_64 = param_3;
  puStack_60 = &uStack_30;
  if ((int)(uVar5 << 0x1f) < 0) {
    iVar1 = uVar5 << 0x1e;
    if (-1 < (int)(uVar5 << 0x1e)) {
      if ((int)(uVar5 << 0x1d) < 0) {
        FUN_0c2c6f60(iVar6,uVar4);
        FUN_0c2be6bc(iVar6,0x2cb4fd50);
        return;
      }
      uVar10 = (uint)*(byte *)(iVar6 + 0x17b);
      *(uint *)(iVar6 + 0xa0) = uVar5 | 2;
      if (-1 < (int)(uVar10 << 0x1e)) {
        FUN_0c2c6f60(iVar6,uVar4);
        FUN_0c2be6bc(iVar6,0x2cb4fd70);
        return;
      }
      if ((0x300 < uVar4) || (0x55555555 < uVar4 * -0x55555555)) {
        FUN_0c2c6f60(iVar6,uVar4);
        uVar5 = (uint)*(byte *)(iVar6 + 0x17b);
        uVar3 = 0x2cb605d8;
        uVar12 = CONCAT44(0x2cb605d8,iVar6);
        iVar1 = iVar6;
        if (uVar5 != 3) goto LAB_0c2c72de;
        goto LAB_0c2c7356;
      }
      bVar11 = uVar10 == 3;
      if (bVar11) {
        uVar5 = 1;
        uVar10 = (uint)*(byte *)(iVar6 + 0x17c);
      }
      else {
        uVar5 = 0x100;
      }
      if (bVar11) {
        uVar5 = uVar5 << uVar10;
      }
      if ((int)(uVar4 / 3) <= (int)uVar5) {
        uVar5 = uVar4 / 3;
      }
      if (0 < (int)uVar5) {
        puVar8 = auStack_370;
        do {
          FUN_0c2c215c(iVar6,&uStack_374,3);
          FUN_0c2bb694(iVar6,&uStack_374,3);
          puVar9 = (undefined2 *)((int)puVar8 + 3);
          *puVar8 = uStack_374;
          *(undefined1 *)(puVar8 + 1) = uStack_372;
          puVar8 = puVar9;
        } while ((undefined2 *)(uVar5 * 3 + (int)auStack_370) != puVar9);
      }
      FUN_0c2c6f60(iVar6,uVar4 + uVar5 * -3);
      FUN_0c2ca4f4(iVar6,iVar2,auStack_370,uVar5);
      if (*(short *)(iVar6 + 0x174) == 0) {
        if (iVar2 == 0) {
          return;
        }
        iVar1 = *(int *)(iVar2 + 8);
        if (iVar1 << 0x1b < 0) goto LAB_0c2c72ae;
      }
      else {
        *(undefined2 *)(iVar6 + 0x174) = 0;
        if (iVar2 == 0) {
          FUN_0c2be6bc(iVar6,0x2cb4fd8c);
          return;
        }
LAB_0c2c72ae:
        *(undefined2 *)(iVar2 + 0x16) = 0;
        FUN_0c2be6bc(iVar6,0x2cb4fd8c);
        iVar1 = *(int *)(iVar2 + 8);
      }
      if (iVar1 << 0x19 < 0) {
        FUN_0c2be6bc(iVar6,0x2cb4fda0);
        iVar1 = *(int *)(iVar2 + 8);
      }
      if (-1 < iVar1 << 0x1a) {
        return;
      }
      uVar3 = 0x2cb4fdb4;
LAB_0c2c72de:
      FUN_0c2be6bc(iVar6,uVar3);
      return;
    }
  }
  else {
    iVar6 = long_page(iVar6,0x2cb4fd60);
  }
  uVar12 = long_page(iVar6,0x2cb4eae4);
LAB_0c2c7356:
  long_page((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  coprocessor_store(0xc,in_cr2,in_r12 + 0x2d0);
  coprocessor_load(0xc,in_cr2,iVar1 + 0x2d0);
  iVar1 = uVar5 * 0x800000;
  coprocessor_loadlong(0xc,in_cr2,iVar1 + -0x2d0);
  coprocessor_loadlong(0xc,in_cr2,iVar1 + -0x2d0);
  coprocessor_store(0xc,in_cr2,iVar1);
  coprocessor_storelong(0xc,in_cr2,iVar1 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


