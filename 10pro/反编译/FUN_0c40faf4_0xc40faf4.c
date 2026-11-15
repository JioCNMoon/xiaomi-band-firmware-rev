// FUN_0c40faf4 @ 0xc40faf4  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c40fb70) overlaps instruction at (ram,0x0c40fb6e)
    */

void FUN_0c40faf4(undefined4 param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *puVar8;
  uint in_lr;
  undefined4 in_cr2;
  
  while( true ) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0xc) = param_3;
    uVar7 = *(uint *)(unaff_r7 + 4);
    puVar8 = *(undefined1 **)(unaff_r7 + 8);
    if ((int)param_2 < 0 == SBORROW4(unaff_r4,0xb8)) {
      uVar1 = *(undefined1 *)(unaff_r4 + 0x22);
      *puVar8 = (char)param_2;
      puVar8[8] = (char)param_2;
      puVar8[0x44] = uVar1;
      FUN_0c403e60((int)param_2 >> 0x18);
      return;
    }
    *(undefined1 **)((int)register0x00000054 + -0x10) = puVar8;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x1c) = uVar7;
    if (unaff_r4 == 0xd1) break;
    if ((int)param_2 < 0 != SBORROW4(unaff_r4,0xb8)) goto code_r0x0c40fb16;
    coprocessor_store(0,in_cr2,(byte)puVar8[10] + 0x30);
    param_3 = (param_2 >> 0x14) + 0x30;
    coprocessor_store(0,in_cr2,param_3);
    *(uint *)((int)register0x00000054 + -0x20) = in_lr;
    *(uint *)((int)register0x00000054 + -0x24) = uVar7;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    *(uint *)register0x00000054 = param_2;
    unaff_r4 = *(uint *)(puVar8 + 4);
    unaff_r5 = *(uint *)(puVar8 + 8);
    unaff_r7 = *(int *)(puVar8 + 0xc);
    param_2 = param_3;
  }
  *(int *)(((int)param_2 >> 0x14) + 0x30) = (int)param_2 >> 0x14;
code_r0x0c40fb16:
  func_0x0c4c8980(puVar8 + 0xc0,0,0x150);
  uVar5 = uRam2010dae4;
  uVar4 = uRam2010dae2;
  cVar2 = (char)(uRam2010dae2 / 0x3c);
  puVar8[0xd2] = cVar2;
  puVar8[0xd3] = (char)uVar4 + cVar2 * -0x3c;
  uVar6 = uRam2010daea;
  uVar4 = uRam2010dae8;
  cVar2 = (char)(uVar5 / 0x3c);
  puVar8[0xda] = cVar2;
  puVar8[0xdb] = (char)uVar5 + cVar2 * -0x3c;
  cVar2 = (char)(uVar6 / 0x3c);
  puVar8[0xf0] = cVar2;
  cVar3 = (char)(uVar4 / 0x3c);
  puVar8[0xe6] = cVar3;
  puVar8[0xf1] = (char)uVar6 + cVar2 * -0x3c;
  uVar1 = uRam2010dae6;
  puVar8[0xd0] = uRam2010dae0;
  *(undefined4 *)(puVar8 + 0xc0) = 0xa0c08;
  *(undefined2 *)(puVar8 + 200) = 9;
  puVar8[0xe5] = 1;
  puVar8[0xee] = 1;
  puVar8[0xe7] = (char)uVar4 + cVar3 * -0x3c;
  puVar8[0xe2] = uVar1;
  func_0x0c9e5204(puVar8 + 0xc0,0);
  func_0x0c130d20(6,0x2cb8d004,0x2cb8ce58,0x2cd1b4f4);
  return;
}


