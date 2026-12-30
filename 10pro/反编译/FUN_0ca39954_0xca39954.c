// FUN_0ca39954 @ 0xca39954  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca39954(short param_1,short *param_2,int param_3,short param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r7;
  undefined2 in_stack_000000d0;
  int in_stack_000001a0;
  
  param_2[0x10] = param_4;
  sVar5 = (short)unaff_r7;
  *(short *)(param_3 + 0xc0) = sVar5;
  *(short *)(param_3 + 0xc0) = sVar5;
  param_2[0x10] = param_4;
  *(short *)(param_3 + 0xc0) = sVar5;
  *(short *)(param_3 + 0xc0) = sVar5;
  *param_2 = param_1 + 0x98;
  *(short *)(param_3 + 0xc0) = sVar5 + 0x7c;
  sVar5 = sVar5 + 0x294;
  *(short *)(param_3 + 0xc0) = sVar5;
  param_1 = param_1 + -100;
  param_2[0x10] = param_1;
  *(short *)(param_3 + -0x44) = sVar5;
  iVar7 = param_3 + -0x118;
  *param_2 = (short)param_2;
  *(short *)(param_3 + -0x114) = sVar5;
  *(short *)(param_3 + -0x114) = sVar5;
  bVar1 = *(byte *)(unaff_r7 + 0x2b3);
  *param_2 = param_1;
  *(short *)(param_3 + -0x114) = sVar5;
  *(undefined2 *)(param_3 + -0x114) = 0;
  uVar8 = bVar1 - 0xcc;
  *(undefined2 *)(param_3 + -0x114) = 0;
  uVar6 = (ushort)(uVar8 >> 0x10);
  *(ushort *)(param_3 + -0x114) = uVar6 >> 10;
  uVar6 = uVar6 >> 10;
  *(ushort *)(param_3 + -0x114) = uVar6 - 0x44;
  bVar1 = *(byte *)((uVar8 >> 0x1a) - 0xd9);
  *param_2 = param_1;
  *(ushort *)(param_3 + -0x114) = uVar6 - 0x1d8;
  sVar5 = (ushort)bVar1 << 10;
  *(short *)(param_3 + -0x114) = sVar5;
  (*(code *)(uint)bVar1)();
  uRam8097842b = 0xab;
  *(short *)(iVar7 + 4) = sVar5;
  *(short *)(iVar7 + 4) = sVar5;
  uRam8097840f = 0x3534;
  sRam809702b1 = sVar5;
  *(undefined4 *)(bRam7ffd350b + 0x7ffd3440) = 0x809700ab;
  *(undefined1 **)(bRam80978027 + 0x80978008) = &stack0x000002c0;
  uRam809784ba = 0x8008;
  uVar8 = (uint)bRam80978027;
  iVar7 = uVar8 * 0x400;
  uVar4 = *(undefined2 *)((int)*(short *)(iVar7 + 0x7ffd3440) + uVar8 * 0x400);
  *(char *)(uVar8 * 0x400 + 5) = *(char *)(uVar8 * 4 + (uint)*(ushort *)(uVar8 * 2)) + 'Q';
  *(char *)(iVar7 + 5) = (char)uVar4;
  *(short *)(uVar8 * 4 + 0x26) = (short)iVar7;
  iVar7 = (uint)*(byte *)(iVar7 + 0x1f) * 0x400;
  bVar1 = *(byte *)(iVar7 + 0xe);
  bVar2 = *(byte *)(iVar7 + 0x1b);
  sRam8097858b = bVar2 + 0xb4;
  bVar3 = *(byte *)(iVar7 + 0x1f);
  *(short *)(bVar3 + 2) = sRam8097858b;
  sRam7ffd344c = sRam8097858b;
  *(short *)(bVar2 + 0xc4) = sRam8097858b;
  uRam7ffd3454 = (ushort)bVar1;
  uRam7ffd3440 = (ushort)bVar1;
  uRam80978575 = uRam7ffd3454;
  *(ushort *)(bRam80978581 + 0x16) = uRam7ffd3440;
  sRam7ffd3460 = (ushort)bVar3 << 2;
  *(ushort *)(iVar7 + 0x38) = uRam7ffd3440;
  *(short *)(in_stack_000001a0 + 0x20) = (short)in_stack_000001a0;
                    /* WARNING: Read-only address (ram,0x0ca39ee0) is written */
                    /* WARNING: Read-only address (ram,0x0ca39f00) is written */
                    /* WARNING: Read-only address (ram,0x0ca39ee0) is written */
  uRam7ffd3444 = in_stack_000000d0;
                    /* WARNING: Read-only address (ram,0x0ca39ee0) is written */
  _UNK_0ca39ee0 = (short)&stack0x000003b0;
                    /* WARNING: Read-only address (ram,0x0ca39f00) is written */
  _UNK_0ca39f00 = 0x9f08;
  uRam80978567 = (short)iVar7;
  return;
}


