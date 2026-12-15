// FUN_0cb96c9c @ 0xcb96c9c  (thumb)

int FUN_0cb96c9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = *(ushort *)(param_1 + 3) - 4 & 0xffff;
  if (0xfc < uVar4) {
    uVar4 = 0xfd;
  }
  uVar7 = (uint)*(ushort *)(*param_1 + 8);
  if (uVar7 < uVar4) {
    uVar3 = 1;
    for (uVar4 = *(uint *)(*param_1 + -4); (uVar4 != 0 && (*(ushort *)(uVar4 + 8) == uVar7));
        uVar4 = *(uint *)(uVar4 - 4)) {
      uVar3 = uVar3 + 1 & 0xffff;
    }
  }
  else {
    uVar3 = 1;
    uVar7 = uVar4;
  }
  uVar8 = uVar7 + 2 & 0xffff;
  uVar9 = (int)(*(ushort *)(param_1 + 3) - 2) / (int)uVar8 & 0xffff;
  if (uVar3 <= uVar9) {
    uVar9 = uVar3;
  }
  iVar2 = FUN_0cb5ffa4((short)uVar9 * (short)(uVar7 + 2) + 2,0xc,uVar3,uVar4,param_4);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 9;
  puVar5 = (undefined1 *)(iVar2 + 4 + (uint)uVar1);
  puVar5[1] = (char)uVar8;
  puVar6 = (undefined4 *)*param_1;
  uVar4 = uVar9 - 1 & 0xffff;
  if (uVar9 != 0) {
    if (uVar8 == 2) {
      do {
        puVar5[3] = (char)((ushort)*(undefined2 *)(puVar6 + 1) >> 8);
        uVar4 = uVar4 - 1 & 0xffff;
        puVar5 = puVar5 + 2;
        *puVar5 = (char)*(undefined2 *)(puVar6 + 1);
        puVar6 = (undefined4 *)puVar6[-1];
      } while (uVar4 != 0xffff);
      return iVar2;
    }
    puVar5 = puVar5 + 4;
    do {
      puVar5[-1] = (char)((ushort)*(undefined2 *)(puVar6 + 1) >> 8);
      puVar5[-2] = (char)*(undefined2 *)(puVar6 + 1);
      uVar4 = uVar4 - 1 & 0xffff;
      func_0x0cbbb388(puVar5,*puVar6,uVar8 - 2);
      puVar6 = (undefined4 *)puVar6[-1];
      puVar5 = puVar5 + uVar8;
    } while (uVar4 != 0xffff);
  }
  return iVar2;
}


