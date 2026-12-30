// FUN_0c41a2c8 @ 0xc41a2c8  (thumb)

void FUN_0c41a2c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar9;
  bool bVar10;
  undefined4 unaff_s16;
  
  while( true ) {
    *param_3 = param_1;
    param_4 = param_4 + 1;
    if ((int)(uint)*(ushort *)(unaff_r4 + 0x80) <= param_4) break;
    puVar3 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + param_4 * 8);
    puVar6 = (undefined4 *)
             (*(int *)(unaff_r4 + 0x54) + (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 8);
    uVar9 = puVar3[1];
    *puVar6 = *puVar3;
    puVar6[1] = uVar9;
    *(undefined4 *)
     (**(int **)(unaff_r4 + 0x58) + (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 4) =
         *(undefined4 *)(**(int **)(unaff_r4 + 0x58) + param_4 * 4);
    *(undefined4 *)
     (*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 4)
         = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + param_4 * 4);
    param_1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + param_4 * 4);
    param_3 = (undefined4 *)
              (*(int *)(*(int *)(unaff_r4 + 0x58) + 8) +
              (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 4);
  }
  iVar7 = (uint)*(ushort *)(unaff_r4 + 0x80) - (uint)*(ushort *)(unaff_r4 + 0x82);
  uVar1 = *unaff_r4;
  unaff_r4[0x50] = (char)iVar7;
  iVar8 = *(int *)(unaff_r4 + 0x5c);
  bVar10 = iVar8 < 0;
  if (bVar10) {
    iVar8 = 0;
    iVar7 = iVar8;
  }
  if (bVar10) {
    *(int *)(unaff_r4 + 0x5c) = iVar7;
  }
  iVar5 = *(int *)(unaff_r4 + 0x68);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x6c);
  iVar7 = iVar8;
  if (iVar8 < iVar5) {
    iVar7 = iVar5;
  }
  uVar4 = *(uint *)(unaff_r4 + 0x78);
  if (iVar8 < iVar5) {
    *(int *)(unaff_r4 + 0x5c) = iVar5;
  }
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar2 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar5;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar9;
  if (uVar2 < uVar4) {
    *(uint *)(unaff_r4 + 0x74) = uVar4;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar7;
  *(uint *)(unaff_r5 + 0x10) = uVar4;
  return;
}


