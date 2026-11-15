// web_swimming @ 0xc0c90a4  (thumb)

undefined4 web_swimming(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  uint uVar8;
  undefined4 uStack00000000;
  
  uStack00000000 = param_3;
  puVar2 = (undefined2 *)FUN_0c0b6396();
  if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c0c8f56;
  uVar1 = *(ushort *)(unaff_r4 + 0x288);
  puVar7 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + unaff_r10);
  for (puVar4 = puVar2; puVar4 < puVar2 + uVar1; puVar4 = puVar4 + 1) {
    *puVar4 = CONCAT11(*puVar7,puVar7[1]);
    puVar7 = puVar7 + 2;
  }
  *(undefined2 **)(unaff_r4 + 0x28c) = puVar2;
  uVar6 = *(uint *)(unaff_r7 + 4);
  uVar8 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (uVar6 == 0) {
LAB_0c0c911a:
    *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
    *(int *)(unaff_r4 + 0x364) = unaff_r5;
    uStack00000000 = 0;
    uVar3 = FUN_0c0b6396();
    iVar5 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x2a0) = uVar3;
    if (iVar5 != 0) goto LAB_0c0c8f56;
    iVar5 = FUN_0c0c7928();
    if (iVar5 == 0) {
      return 0;
    }
  }
  else if ((uVar8 < *(uint *)(unaff_r7 + 0xc)) &&
          ((uint)*(ushort *)(unaff_r4 + 0x294) << 1 <= *(uint *)(unaff_r7 + 0xc) - uVar8)) {
    uStack00000000 = 0;
    puVar2 = (undefined2 *)FUN_0c0b6396();
    if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c0c8f56;
    uVar1 = *(ushort *)(unaff_r4 + 0x294);
    puVar7 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + uVar8);
    for (puVar4 = puVar2; puVar4 < puVar2 + uVar1; puVar4 = puVar4 + 1) {
      *puVar4 = CONCAT11(*puVar7,puVar7[1]);
      puVar7 = puVar7 + 2;
    }
    *(undefined2 **)(unaff_r4 + 0x298) = puVar2;
    goto LAB_0c0c911a;
  }
  *(undefined4 *)(unaff_r7 + 0x14) = 8;
LAB_0c0c8f56:
  FUN_0c0b6cde();
  FUN_0c0b66ba();
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x364) = 0;
  return uVar3;
}


