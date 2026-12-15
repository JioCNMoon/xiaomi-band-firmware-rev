// FUN_0c2fe048 @ 0xc2fe048  (thumb)

void FUN_0c2fe048(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    iVar6 = (int)*(short *)(param_1 + 300);
    if (iVar6 != 0) {
      iVar4 = *(int *)(param_1 + 0xfc);
      if (*(short *)(param_1 + 0x12a) != 0) {
        lVar1 = (longlong)(int)*(short *)(param_1 + 0x12a) * (longlong)*(int *)(param_1 + 0xf8);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
        lVar2 = (longlong)iVar6 * (longlong)iVar4 +
                (ulonglong)((int)((longlong)iVar6 * (longlong)iVar4 >> 0x3f) + 0x2000);
        uVar5 = (uint)lVar2;
        iVar4 = FUN_0c2daa08((uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000,
                             uVar5 >> 0xe | (int)((ulonglong)lVar2 >> 0x20) * 0x40000,uVar5,iVar6,
                             param_4);
      }
      *(int *)(param_1 + 0x104) = iVar4;
      iVar6 = *(int *)(param_1 + 0x184);
      uVar3 = FUN_0c2dac90(param_3);
      *(undefined4 *)(iVar6 + param_2 * 4) = uVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xf8);
  }
  iVar6 = *(int *)(param_1 + 0x184);
  uVar3 = FUN_0c2dac90(param_3);
  *(undefined4 *)(iVar6 + param_2 * 4) = uVar3;
  return;
}


