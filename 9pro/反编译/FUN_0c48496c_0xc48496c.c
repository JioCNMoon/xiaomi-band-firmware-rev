// FUN_0c48496c @ 0xc48496c  (thumb)

int FUN_0c48496c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2 >> 5;
  uVar5 = param_2 & 0x1f;
  iVar1 = codec_int_stream_start();
  uVar2 = iVar1 + param_2;
  if ((uint)(*(int *)(param_1 + 4) * 0x20) < uVar2) {
    uVar3 = uVar2 & 0x1f;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    iVar1 = FUN_0c48468a(param_1,uVar3 + (uVar2 >> 5));
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (0x1f < param_2) {
    uVar3 = *(uint *)(param_1 + 4);
    iVar1 = uVar3 << 2;
    for (uVar2 = uVar3; iVar1 = iVar1 + -4, uVar4 < uVar2; uVar2 = uVar2 - 1) {
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) =
           *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 + uVar4 * -4);
    }
    iVar1 = uVar4 - uVar3;
    if (uVar3 < uVar4) {
      iVar1 = 0;
    }
    iVar1 = (uVar3 + iVar1) * 4;
    while (iVar1 = iVar1 + -4, iVar1 != -4) {
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) = 0;
    }
  }
  if (uVar5 != 0) {
    uVar2 = 0;
    for (; uVar4 < *(uint *)(param_1 + 4); uVar4 = uVar4 + 1) {
      uVar3 = *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4);
      *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4) = uVar3 << uVar5;
      *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4) =
           *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4) | uVar2;
      uVar2 = uVar3 >> (0x20 - uVar5 & 0xff);
    }
  }
  return 0;
}


