// FUN_0c40fad0 @ 0xc40fad0  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c40fb70) overlaps instruction at (ram,0x0c40fb6e)
    */

void FUN_0c40fad0(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *unaff_r6;
  undefined4 uVar10;
  undefined1 *unaff_r7;
  int iVar11;
  undefined4 *puVar12;
  undefined4 in_lr;
  undefined4 in_cr2;
  undefined4 uStack_10;
  
  puVar12 = &uStack_10;
  uVar8 = *unaff_r6;
  uVar10 = unaff_r6[2];
  while( true ) {
    coprocessor_store(0,in_cr2,(byte)unaff_r7[10] + 0x30);
    uVar7 = param_1 + 0x30;
    coprocessor_store(0,in_cr2,uVar7);
    puVar12[-1] = in_lr;
    puVar12[-2] = uVar8;
    puVar12[-3] = param_3;
    iVar9 = *(int *)(unaff_r7 + 4);
    uVar8 = *(undefined4 *)(unaff_r7 + 8);
    iVar11 = *(int *)(unaff_r7 + 0xc);
    puVar12[-4] = in_lr;
    puVar12[-5] = uVar8;
    puVar12[-6] = uVar7;
    uVar8 = *(undefined4 *)(iVar11 + 4);
    unaff_r7 = *(undefined1 **)(iVar11 + 8);
    uStack_10 = param_4;
    if ((int)uVar7 < 0 == SBORROW4(iVar9,0xb8)) {
      uVar1 = *(undefined1 *)(iVar9 + 0x22);
      *unaff_r7 = (char)uVar7;
      unaff_r7[8] = (char)uVar7;
      unaff_r7[0x44] = uVar1;
      FUN_0c403e60((int)uVar7 >> 0x18);
      return;
    }
    puVar12[-7] = unaff_r7;
    puVar12[-8] = uVar10;
    puVar12[-9] = iVar9;
    puVar12 = puVar12 + -10;
    *puVar12 = uVar8;
    if (iVar9 == 0xd1) break;
    param_1 = uVar7 >> 0x14;
    param_3 = uVar7;
    if ((int)uVar7 < 0 != SBORROW4(iVar9,0xb8)) {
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
  }
  *(int *)(((int)uVar7 >> 0x14) + 0x30) = (int)uVar7 >> 0x14;
  goto code_r0x0c40fb16;
}


