// FUN_0c41a278 @ 0xc41a278  (thumb)

void FUN_0c41a278(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  bool bVar10;
  undefined4 unaff_s16;
  
  while( true ) {
    puVar3 = (undefined4 *)(param_3 + param_4 * 8);
    puVar7 = (undefined4 *)(param_3 + param_2 * 8);
    uVar5 = puVar3[1];
    *puVar7 = *puVar3;
    puVar7[1] = uVar5;
    *(undefined4 *)
     (**(int **)(unaff_r4 + 0x58) + (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 4) =
         *(undefined4 *)(**(int **)(unaff_r4 + 0x58) + param_4 * 4);
    *(undefined4 *)
     (*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 4)
         = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 4) + param_4 * 4);
    *(undefined4 *)
     (*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + (param_4 - (uint)*(ushort *)(unaff_r4 + 0x82)) * 4)
         = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x58) + 8) + param_4 * 4);
    param_4 = param_4 + 1;
    if ((int)(uint)*(ushort *)(unaff_r4 + 0x80) <= param_4) break;
    param_3 = *(int *)(unaff_r4 + 0x54);
    param_2 = param_4 - (uint)*(ushort *)(unaff_r4 + 0x82);
  }
  iVar8 = (uint)*(ushort *)(unaff_r4 + 0x80) - (uint)*(ushort *)(unaff_r4 + 0x82);
  uVar1 = *unaff_r4;
  unaff_r4[0x50] = (char)iVar8;
  iVar9 = *(int *)(unaff_r4 + 0x5c);
  bVar10 = iVar9 < 0;
  if (bVar10) {
    iVar9 = 0;
    iVar8 = iVar9;
  }
  if (bVar10) {
    *(int *)(unaff_r4 + 0x5c) = iVar8;
  }
  iVar6 = *(int *)(unaff_r4 + 0x68);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x6c);
  iVar8 = iVar9;
  if (iVar9 < iVar6) {
    iVar8 = iVar6;
  }
  uVar4 = *(uint *)(unaff_r4 + 0x78);
  if (iVar9 < iVar6) {
    *(int *)(unaff_r4 + 0x5c) = iVar6;
  }
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar2 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar6;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
  if (uVar2 < uVar4) {
    *(uint *)(unaff_r4 + 0x74) = uVar4;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar8;
  *(uint *)(unaff_r5 + 0x10) = uVar4;
  return;
}


