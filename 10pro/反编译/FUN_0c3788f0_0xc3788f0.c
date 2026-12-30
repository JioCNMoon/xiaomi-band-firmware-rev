// FUN_0c3788f0 @ 0xc3788f0  (thumb)

void FUN_0c3788f0(undefined4 param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  uint uVar9;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar10;
  uint uStack00000000;
  
code_r0x0c3788f0:
  *(uint *)(unaff_r7 + 0xc) = param_2 - param_3;
LAB_0c378760:
  uStack00000000 = *(undefined4 *)(unaff_r6 + 4);
  FUN_0c130d20(4,0x2cb73208,0x2cb7304c);
  if ((*(char *)(unaff_r5 + unaff_r8) != '\x04') &&
     (unaff_r10 < (int)(uint)*(ushort *)(unaff_r6 + 10))) {
    *(int *)(unaff_r6 + 4) =
         *(int *)(unaff_r6 + 4) - *(int *)(*(int *)(unaff_r6 + 0xc) + unaff_r10 * 4);
    *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + unaff_r10 * 4) = 0;
  }
  uStack00000000 = *(uint *)(unaff_r6 + 4);
  if (uStack00000000 < *(uint *)(unaff_r7 + 0xc)) {
    FUN_0c130d20(4,0x2cb73220,0x2cb7304c,*(undefined1 *)(unaff_r5 + unaff_r8));
  }
  else {
    uStack00000000 = unaff_r7 + 0x14;
    FUN_0c37851c();
  }
  do {
    unaff_r4 = unaff_r4 + 1;
    if ((int)(uint)*(ushort *)(unaff_r11 + 0x18) <= unaff_r4) {
      uVar1 = *(ushort *)(unaff_r7 + 0x14);
      uVar2 = *(ushort *)(unaff_r7 + 0x16);
      uVar3 = FUN_0c131664(0);
      *(undefined4 *)(*(int *)(unaff_r9 + 0x40) + 8) = uVar3;
      FUN_0c367510(unaff_r9 + 0x20,*(undefined4 *)(unaff_r9 + 0x2c),0x184);
      RF_MSG(unaff_r9 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      uVar9 = (uint)uRam2cd46468;
      *(undefined1 *)(unaff_r7 + 0x20) = 0xb;
      uVar3 = *(undefined4 *)(unaff_r9 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      uVar4 = FUN_0c2297a0(uVar3,unaff_r7 + 0x20,uVar9);
      if (uVar4 != uVar9) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb731b8,0x2cb7304c,*puVar5);
      }
      uVar4 = *(uint *)(unaff_r7 + 0x18);
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      iVar6 = iVar8 + ((((iVar8 << 5 | uVar4 >> 0x1b) - iVar8) - (uint)(uVar4 * 0x20 < uVar4)) *
                       0x200 | uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
      *(uint *)(unaff_r9 + 0x48) = uVar4 * 1000000;
      *(uint *)(unaff_r9 + 0x4c) =
           iVar8 + (((iVar6 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar6) -
                   (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) + (uint)CARRY4(uVar4 * 999999,uVar4);
      piVar7 = *(int **)(unaff_r9 + 0x44);
      iVar8 = *piVar7;
      *(int *)(unaff_r9 + 0x50) = iVar8;
      iVar8 = (uint)uVar1 + iVar8;
      uVar4 = piVar7[1];
      *(float *)(unaff_r9 + 0x58) = (float)uVar4;
      fVar10 = (float)uVar2 + (float)uVar4;
      *(ushort *)(unaff_r9 + 0x5e) = (ushort)*(byte *)((int)piVar7 + 10);
      iVar6 = piVar7[2];
      *(float *)(unaff_r9 + 0x58) = fVar10;
      *(short *)(unaff_r9 + 0x5c) = (short)iVar6;
      *(int *)(unaff_r9 + 0x50) = iVar8;
      uStack00000000 = FUN_0c67ddfc(fVar10);
      FUN_0c130d20(7,0x2cb730fc,0x2cb7304c,iVar8);
      FUN_0c2297a0(*(undefined4 *)(unaff_r9 + 0x14),unaff_r9 + 0x48,uRam2cdc30b4);
      return;
    }
    unaff_r5 = *(int *)(unaff_r11 + 0x1c);
    unaff_r8 = unaff_r4 * 0x10;
    unaff_r6 = unaff_r5 + unaff_r4 * 0x10;
    switch(*(undefined1 *)(unaff_r5 + unaff_r8)) {
    case 1:
      unaff_r10 = *(int *)(unaff_r7 + 8);
      param_3 = (uint)*(ushort *)((int)*(int **)(unaff_r9 + 0x44) + (unaff_r10 + 4) * 2 + 4);
      param_2 = **(int **)(unaff_r9 + 0x44);
      goto code_r0x0c3788f0;
    case 2:
      goto code_r0x0c3788c4;
    case 3:
      unaff_r10 = *(int *)(unaff_r7 + 8);
      *(uint *)(unaff_r7 + 0xc) =
           (uint)*(ushort *)(*(int *)(unaff_r9 + 0x44) + 8) -
           (uint)*(ushort *)(*(int *)(unaff_r9 + 0x44) + (unaff_r10 + 100) * 2 + 4);
      goto LAB_0c378760;
    case 4:
      unaff_r10 = *(int *)(unaff_r7 + 4);
      *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(*(int *)(unaff_r9 + 0x44) + 10);
      goto LAB_0c378760;
    default:
      FUN_0c130d20(3,0x2cb731f4,0x2cb7304c);
    }
  } while( true );
code_r0x0c3788c4:
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(uint *)(unaff_r7 + 0xc) =
       *(int *)(*(int *)(unaff_r9 + 0x44) + 4) -
       (uint)*(ushort *)(*(int *)(unaff_r9 + 0x44) + (unaff_r10 + 0x34) * 2 + 4);
  goto LAB_0c378760;
}


