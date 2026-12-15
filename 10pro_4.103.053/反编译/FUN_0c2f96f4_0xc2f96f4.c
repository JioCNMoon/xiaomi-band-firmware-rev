// FUN_0c2f96f4 @ 0xc2f96f4  (thumb)

void FUN_0c2f96f4(int param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x184) + param_2 * 4);
  if (*(int *)(param_1 + 0x104) == 0) {
    if (*(short *)(param_1 + 300) == 0) {
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xf8);
    }
    else {
      iVar3 = *(int *)(param_1 + 0xfc);
      if (*(short *)(param_1 + 0x12a) != 0) {
        lVar1 = (longlong)(int)*(short *)(param_1 + 0x12a) * (longlong)*(int *)(param_1 + 0xf8);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
        lVar2 = (longlong)(int)*(short *)(param_1 + 300) * (longlong)iVar3;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x2000);
        iVar3 = FUN_0c2daa08((uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000,
                             (uint)lVar2 >> 0xe | (int)((ulonglong)lVar2 >> 0x20) * 0x40000);
      }
      *(int *)(param_1 + 0x104) = iVar3;
    }
  }
  iVar3 = FUN_0c2dac90(param_3);
  *(int *)(*(int *)(param_1 + 0x184) + param_2 * 4) = iVar3 + iVar4;
  return;
}


