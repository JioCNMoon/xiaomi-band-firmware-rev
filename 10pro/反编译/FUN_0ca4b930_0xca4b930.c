// FUN_0ca4b930 @ 0xca4b930  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4b930(ushort param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  uint uVar8;
  int iVar9;
  int in_stack_000001d0;
  
  *param_2 = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar8 = unaff_r5 >> 0x12;
  sVar4 = (short)(unaff_r5 >> 0x12);
  *(short *)(param_3 + 4) = sVar4;
  bVar1 = *(byte *)(uVar8 + 0x1e);
  *(short *)(param_3 + 4) = sVar4;
  uVar7 = *(undefined4 *)(bVar1 + 0x40);
  uVar3 = (undefined1)uVar7;
  if (-1 < (int)uVar8) {
    *(undefined1 *)(param_3 + 1) = uVar3;
  }
  *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(uVar8 + 0x1f);
  *(undefined1 *)(*(byte *)(uVar8 + 0x1e) + 0x1f) = uVar3;
  *param_2 = (ushort)uVar7;
  *(short *)(param_3 + 4) = sVar4;
  *(short *)(param_3 + 4) = sVar4;
  bVar1 = *(byte *)(uVar8 + 3);
  param_2[0x10] = (ushort)*(byte *)(uVar8 + 0x1e);
  *(short *)(param_3 + 4) = sVar4;
  if ((int)(uVar8 << 2) < 0) {
    bVar1 = *(byte *)(uVar8 + 10);
  }
  *param_2 = (ushort)bVar1;
  *(short *)(param_3 + 4) = sVar4;
  iVar9 = uVar8 * 0x400;
  uVar5 = (undefined2)iVar9;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *param_2 = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *param_2 = (ushort)*(byte *)(iVar9 + 0x13);
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0x10] = (ushort)*(byte *)(iVar9 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  bVar1 = *(byte *)(uVar8 + 0x1b);
  param_2[0x10] = (ushort)*(byte *)(iVar9 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar5;
  uVar6 = (ushort)&stack0x000002c0;
  uVar5 = (undefined2)(uVar8 * 0x400);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)(unaff_r6 + 10) = uVar6;
  param_2[0x10] = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(ushort *)(uVar8 * 0x400 + 10) = uVar6;
  *param_2 = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar5;
  _UNK_0ca4b9da = (ushort)bVar1;
  param_2[6] = _UNK_0ca4b9da;
  uVar5 = (undefined2)(uVar8 << 10);
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_2[0xf] = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(short *)(param_3 + 0x26) = (short)&stack0x000002c0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(short *)(param_3 + 0x30) = (short)&stack0x000002c0;
  *(undefined2 *)(param_3 + 4) = uVar5;
                    /* WARNING: Read-only address (ram,0x0ca4b9da) is written */
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 0xb3) = 0;
  *(undefined2 *)(param_3 + 0xb3) = 0;
  sRam0ca4b884 = (short)(uVar8 >> 10);
  *(short *)(param_3 + 0xb3) = sRam0ca4b884 - ((short)param_3 + 0xaf);
  sRam0ca4b884 = sRam0ca4b884 + -2;
  *(short *)(param_3 + 0xb3) = sRam0ca4b884;
  *(short *)(param_3 + 0xb3) = sRam0ca4b884;
  software_bkpt(0xa0);
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
  *param_2 = (ushort)in_stack_000001d0;
  software_bkpt(0x8c);
  cVar2 = *(char *)(((int)(uVar8 >> 10) >> 0x12) + 0x1f);
  if (in_stack_000001d0 != 0) {
    param_2[0x10] = (ushort)in_stack_000001d0;
    if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2[0x10] = (ushort)&stack0x000001a0 & 0xff;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


