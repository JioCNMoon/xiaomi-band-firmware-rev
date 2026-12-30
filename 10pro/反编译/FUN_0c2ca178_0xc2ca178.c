// FUN_0c2ca178 @ 0xc2ca178  (thumb)

void FUN_0c2ca178(int param_1,int param_2,undefined2 *param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    uVar3 = *(short *)(param_2 + 0x14) - 1;
    if (0xff < uVar3) {
      FUN_0c2be274(param_1,0x2cb50278,param_3,uVar3,param_4);
      return;
    }
    FUN_0c2bb8b0(param_1,param_2,8,0);
    puVar2 = (undefined2 *)FUN_0c2bea58(param_1,0x200);
    *(undefined2 **)(param_2 + 0xd8) = puVar2;
    if (puVar2 == (undefined2 *)0x0) {
      FUN_0c2be274(param_1,0x2cb502a8);
      return;
    }
    sVar1 = *(short *)(param_2 + 0x14);
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 8;
    if ((sVar1 != 0) && (*puVar2 = *param_3, sVar1 != 1)) {
      iVar4 = 1;
      do {
        param_3 = param_3 + 1;
        *(undefined2 *)(*(int *)(param_2 + 0xd8) + iVar4 * 2) = *param_3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 0x14));
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
  }
  return;
}


