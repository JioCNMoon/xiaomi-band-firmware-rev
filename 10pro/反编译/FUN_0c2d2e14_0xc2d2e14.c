// FUN_0c2d2e14 @ 0xc2d2e14  (thumb)

int FUN_0c2d2e14(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  short sVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  puVar8 = *(undefined4 **)(param_1 + 0x20);
  iVar3 = (**(code **)(*(int *)*puVar8 + 0x14))(puVar8[1]);
  if (iVar3 != 0) {
    return iVar3;
  }
  for (iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x2c) + 0x20); iVar3 != 0;
      iVar3 = *(int *)(iVar3 + 0x4c)) {
    if ((*(int *)(param_1 + 0x20) == *(int *)(iVar3 + 0x20)) &&
       (*(short *)(iVar3 + 0x10) == *(short *)(param_1 + 0x24))) {
      uVar2 = *(undefined2 *)(param_1 + 0x10);
      *(undefined2 *)(iVar3 + 0x10) = uVar2;
      iVar4 = *(int *)puVar8[1];
      iVar3 = *(ushort *)(iVar3 + 0x24) + 0x10;
      *(char *)(iVar4 + iVar3 + 1) = (char)uVar2;
      *(char *)(iVar4 + iVar3) = (char)((ushort)uVar2 >> 8);
      goto LAB_0c2d2e62;
    }
  }
  uVar2 = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(puVar8 + 2) = uVar2;
  puVar5 = *(undefined1 **)puVar8[1];
  puVar5[1] = (char)uVar2;
  *puVar5 = (char)((ushort)uVar2 >> 8);
LAB_0c2d2e62:
  uVar1 = *(ushort *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0) {
    uVar7 = *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) + 0x1a;
    sVar6 = (short)uVar7;
    if ((uVar7 & 0xffff) < 4) goto LAB_0c2d2eb4;
    uVar9 = uVar7 & 0xff;
    uVar7 = (uVar7 & 0xffff) >> 8;
  }
  else {
    uVar9 = 0x1a;
    sVar6 = 0x1a;
    uVar7 = 0;
  }
  *(uint *)(*(int *)puVar8[1] + (uint)uVar1) =
       (uint)(*(ushort *)((int)puVar8 + 10) >> 8) | (*(ushort *)((int)puVar8 + 10) & 0xff) << 8 |
       uVar7 << 0x10 | uVar9 << 0x18;
  iVar3 = *(int *)puVar8[1];
  *(char *)(iVar3 + 3) = (char)uVar1;
  *(char *)(iVar3 + 2) = (char)(uVar1 >> 8);
  *(ushort *)((int)puVar8 + 10) = uVar1;
  *(short *)(puVar8 + 0xf) = sVar6 + *(short *)(puVar8 + 0xf);
LAB_0c2d2eb4:
  remote_camera(param_1);
  return 0;
}


