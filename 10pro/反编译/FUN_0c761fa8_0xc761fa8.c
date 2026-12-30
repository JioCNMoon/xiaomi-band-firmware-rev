// FUN_0c761fa8 @ 0xc761fa8  (thumb)

int FUN_0c761fa8(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = *(ushort *)(param_1 + 3) - 4 & 0xffff;
  if (0xfc < uVar4) {
    uVar4 = 0xfd;
  }
  uVar8 = (uint)*(ushort *)(*param_1 + 8);
  if (uVar8 < uVar4) {
    uVar3 = 1;
    for (iVar5 = *(int *)(*param_1 + -4); (iVar5 != 0 && (*(ushort *)(iVar5 + 8) == uVar8));
        iVar5 = *(int *)(iVar5 + -4)) {
      uVar3 = uVar3 + 1 & 0xffff;
    }
  }
  else {
    uVar3 = 1;
    uVar8 = uVar4;
  }
  uVar9 = uVar8 + 2 & 0xffff;
  uVar4 = (int)(*(ushort *)(param_1 + 3) - 2) / (int)uVar9 & 0xffff;
  if (uVar3 <= uVar4) {
    uVar4 = uVar3;
  }
  iVar5 = FUN_0c72afbc((short)uVar4 * (short)(uVar8 + 2) + 2,0xc);
  uVar1 = *(ushort *)(iVar5 + 2);
  *(undefined1 *)(iVar5 + 8) = 1;
  *(undefined1 *)(iVar5 + 4 + (uint)uVar1) = 9;
  puVar6 = (undefined1 *)(iVar5 + 4 + (uint)uVar1);
  puVar6[1] = (char)uVar9;
  puVar7 = (undefined4 *)*param_1;
  uVar8 = uVar4 - 1 & 0xffff;
  if (uVar4 != 0) {
    if (uVar9 != 2) {
      puVar6 = puVar6 + 4;
      do {
        puVar6[-1] = (char)((ushort)*(undefined2 *)(puVar7 + 1) >> 8);
        puVar6[-2] = (char)*(undefined2 *)(puVar7 + 1);
        iVar2 = func_0x0c4c8db0(puVar6,*puVar7,uVar9 - 2);
        uVar8 = uVar8 - 1 & 0xffff;
        puVar7 = (undefined4 *)puVar7[-1];
        puVar6 = (undefined1 *)(iVar2 + uVar9);
      } while (uVar8 != 0xffff);
      return iVar5;
    }
    do {
      puVar6[3] = (char)((ushort)*(undefined2 *)(puVar7 + 1) >> 8);
      uVar8 = uVar8 - 1 & 0xffff;
      puVar6 = puVar6 + 2;
      *puVar6 = (char)*(undefined2 *)(puVar7 + 1);
      puVar7 = (undefined4 *)puVar7[-1];
    } while (uVar8 != 0xffff);
  }
  return iVar5;
}


