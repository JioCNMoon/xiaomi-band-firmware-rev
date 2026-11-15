// FUN_0c40fae4 @ 0xc40fae4  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c40fb70) overlaps instruction at (ram,0x0c40fb6e)
    */

void FUN_0c40fae4(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  int iVar10;
  undefined4 in_lr;
  undefined4 in_cr2;
  
  while( true ) {
    uVar7 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = param_4;
    *(uint *)((int)register0x00000054 + -0xc) = param_3;
    iVar8 = *(int *)(unaff_r7 + 4);
    uVar9 = *(undefined4 *)(unaff_r7 + 8);
    iVar10 = *(int *)(unaff_r7 + 0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar9;
    *(uint *)((int)register0x00000054 + -0x18) = uVar7;
    param_4 = *(undefined4 *)(iVar10 + 4);
    unaff_r7 = *(undefined1 **)(iVar10 + 8);
    if ((int)uVar7 < 0 == SBORROW4(iVar8,0xb8)) {
      uVar1 = *(undefined1 *)(iVar8 + 0x22);
      *unaff_r7 = (char)uVar7;
      unaff_r7[8] = (char)uVar7;
      unaff_r7[0x44] = uVar1;
      FUN_0c403e60((int)uVar7 >> 0x18);
      return;
    }
    *(undefined1 **)((int)register0x00000054 + -0x1c) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x24) = iVar8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    *(undefined4 *)register0x00000054 = param_4;
    if (iVar8 == 0xd1) break;
    if ((int)uVar7 < 0 != SBORROW4(iVar8,0xb8)) goto code_r0x0c40fb16;
    coprocessor_store(0,in_cr2,(byte)unaff_r7[10] + 0x30);
    param_1 = (uVar7 >> 0x14) + 0x30;
    coprocessor_store(0,in_cr2,param_1);
    param_3 = uVar7;
  }
  *(int *)(((int)uVar7 >> 0x14) + 0x30) = (int)uVar7 >> 0x14;
code_r0x0c40fb16:
  func_0x0c4c8980(unaff_r7 + 0xc0,0,0x150);
  uVar5 = uRam2010dae4;
  uVar4 = uRam2010dae2;
  cVar2 = (char)(uRam2010dae2 / 0x3c);
  unaff_r7[0xd2] = cVar2;
  unaff_r7[0xd3] = (char)uVar4 + cVar2 * -0x3c;
  uVar6 = uRam2010daea;
  uVar4 = uRam2010dae8;
  cVar2 = (char)(uVar5 / 0x3c);
  unaff_r7[0xda] = cVar2;
  unaff_r7[0xdb] = (char)uVar5 + cVar2 * -0x3c;
  cVar2 = (char)(uVar6 / 0x3c);
  unaff_r7[0xf0] = cVar2;
  cVar3 = (char)(uVar4 / 0x3c);
  unaff_r7[0xe6] = cVar3;
  unaff_r7[0xf1] = (char)uVar6 + cVar2 * -0x3c;
  uVar1 = uRam2010dae6;
  unaff_r7[0xd0] = uRam2010dae0;
  *(undefined4 *)(unaff_r7 + 0xc0) = 0xa0c08;
  *(undefined2 *)(unaff_r7 + 200) = 9;
  unaff_r7[0xe5] = 1;
  unaff_r7[0xee] = 1;
  unaff_r7[0xe7] = (char)uVar4 + cVar3 * -0x3c;
  unaff_r7[0xe2] = uVar1;
  func_0x0c9e5204(unaff_r7 + 0xc0,0);
  func_0x0c130d20(6,0x2cb8d004,0x2cb8ce58,0x2cd1b4f4);
  return;
}


