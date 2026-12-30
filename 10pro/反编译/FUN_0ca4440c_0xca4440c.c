// FUN_0ca4440c @ 0xca4440c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4440c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 unaff_r7;
  int iVar7;
  
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  uVar5 = unaff_r5 * 0x40000;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  puVar6 = (undefined1 *)(unaff_r5 << 0x18);
  *(short *)(param_3 + 1) = (short)&stack0x000000f0;
  iVar7 = *(int *)(*(byte *)(uVar5 + 0x1e) + 0x3f0);
  uVar3 = (uint)param_3 & 0xff;
  cVar1 = *(char *)(uVar5 + 0x1e);
  *(short *)(param_3 + 1) = (short)iVar7;
  if (cVar1 != '\0') {
    iVar7 = *(int *)(uVar3 + 0x3f0);
    if (*(char *)(uVar5 + 0x1e) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = (undefined2)iVar7;
    *(undefined2 *)(param_3 + 1) = uVar2;
    *(undefined2 *)(param_3 + 1) = uVar2;
    uVar4 = uVar5 >> 6;
    *(undefined2 *)(param_3 + 1) = uVar2;
    if (uVar4 == 0) {
      uVar4 = (uint)*(byte *)(uVar5 + 0x1e);
      puVar6 = &stack0x000002ac;
      *(undefined2 *)(param_3 + 1) = uVar2;
    }
    if (uVar4 == 0) {
      *(undefined2 *)(param_3 + 1) = uVar2;
      software_bkpt(0xb0);
      software_bkpt(0xb4);
      uRam000000b3 = uVar2;
      *(int *)(uVar3 + 0x3f0) = unaff_r5 << 0x14;
      *(undefined1 **)(uVar3 + 0x3f4) = puVar6 + uVar5;
      *(int *)(uVar3 + 0x3f8) = iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(short *)(param_3 + 1) = (short)iVar7;
  *param_3 = unaff_r5 << 0x14;
  param_3[1] = uVar5;
  param_3[2] = (int)puVar6;
  param_3[3] = iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


