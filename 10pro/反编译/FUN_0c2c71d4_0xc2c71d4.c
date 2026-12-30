// FUN_0c2c71d4 @ 0xc2c71d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c71d4(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int in_r12;
  bool bVar7;
  undefined4 in_cr2;
  undefined8 uVar8;
  undefined2 uStack_32c;
  undefined1 uStack_32a;
  undefined2 auStack_328 [386];
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  if ((int)(uVar3 << 0x1f) < 0) {
    unaff_r4 = uVar3 << 0x1e;
    if (-1 < unaff_r4) {
      if ((int)(uVar3 << 0x1d) < 0) {
        FUN_0c2c6f60(param_1,param_3);
        FUN_0c2be6bc(param_1,0x2cb4fd50);
        return;
      }
      uVar2 = (uint)*(byte *)(param_1 + 0x17b);
      *(uint *)(param_1 + 0xa0) = uVar3 | 2;
      if (-1 < (int)(uVar2 << 0x1e)) {
        FUN_0c2c6f60(param_1,param_3);
        FUN_0c2be6bc(param_1,0x2cb4fd70);
        return;
      }
      if ((0x300 < param_3) || (0x55555555 < param_3 * -0x55555555)) {
        FUN_0c2c6f60(param_1,param_3);
        uVar3 = (uint)*(byte *)(param_1 + 0x17b);
        uVar1 = 0x2cb605d8;
        unaff_r4 = param_1;
        if (uVar3 != 3) goto LAB_0c2c72de;
        goto LAB_0c2c7356;
      }
      bVar7 = uVar2 == 3;
      if (bVar7) {
        uVar3 = 1;
        uVar2 = (uint)*(byte *)(param_1 + 0x17c);
      }
      else {
        uVar3 = 0x100;
      }
      if (bVar7) {
        uVar3 = uVar3 << uVar2;
      }
      if ((int)(param_3 / 3) <= (int)uVar3) {
        uVar3 = param_3 / 3;
      }
      if (0 < (int)uVar3) {
        puVar5 = auStack_328;
        do {
          FUN_0c2c215c(param_1,&uStack_32c,3);
          FUN_0c2bb694(param_1,&uStack_32c,3);
          puVar6 = (undefined2 *)((int)puVar5 + 3);
          *puVar5 = uStack_32c;
          *(undefined1 *)(puVar5 + 1) = uStack_32a;
          puVar5 = puVar6;
        } while ((undefined2 *)(uVar3 * 3 + (int)auStack_328) != puVar6);
      }
      FUN_0c2c6f60(param_1,param_3 + uVar3 * -3);
      FUN_0c2ca4f4(param_1,param_2,auStack_328,uVar3);
      if (*(short *)(param_1 + 0x174) == 0) {
        if (param_2 == 0) {
          return;
        }
        iVar4 = *(int *)(param_2 + 8);
        if (iVar4 << 0x1b < 0) goto LAB_0c2c72ae;
      }
      else {
        *(undefined2 *)(param_1 + 0x174) = 0;
        if (param_2 == 0) {
          FUN_0c2be6bc(param_1,0x2cb4fd8c);
          return;
        }
LAB_0c2c72ae:
        *(undefined2 *)(param_2 + 0x16) = 0;
        FUN_0c2be6bc(param_1,0x2cb4fd8c);
        iVar4 = *(int *)(param_2 + 8);
      }
      if (iVar4 << 0x19 < 0) {
        FUN_0c2be6bc(param_1,0x2cb4fda0);
        iVar4 = *(int *)(param_2 + 8);
      }
      if (-1 < iVar4 << 0x1a) {
        return;
      }
      uVar1 = 0x2cb4fdb4;
LAB_0c2c72de:
      FUN_0c2be6bc(param_1,uVar1);
      return;
    }
  }
  else {
    param_1 = long_page(param_1,0x2cb4fd60);
  }
  uVar8 = long_page(param_1,0x2cb4eae4);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  param_1 = (int)uVar8;
LAB_0c2c7356:
  long_page(param_1,uVar1);
  coprocessor_store(0xc,in_cr2,in_r12 + 0x2d0);
  coprocessor_load(0xc,in_cr2,unaff_r4 + 0x2d0);
  iVar4 = uVar3 * 0x800000;
  coprocessor_loadlong(0xc,in_cr2,iVar4 + -0x2d0);
  coprocessor_loadlong(0xc,in_cr2,iVar4 + -0x2d0);
  coprocessor_store(0xc,in_cr2,iVar4);
  coprocessor_storelong(0xc,in_cr2,iVar4 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


