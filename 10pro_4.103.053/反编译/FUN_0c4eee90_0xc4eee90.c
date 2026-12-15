// FUN_0c4eee90 @ 0xc4eee90  (thumb)

void FUN_0c4eee90(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    return;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0xa0);
  puVar4 = *(undefined4 **)(iVar1 + 0xa4);
  if (puVar2 != puVar4) {
    do {
      puVar3 = puVar2 + 2;
      uVar5 = FUN_0c4c19b0(*(undefined4 *)(iVar1 + 0x14),param_2,*puVar2,puVar2[1],0x300000000,0,0);
      iVar1 = FUN_0c4c0edc();
      if (iVar1 != 0) {
        FUN_0c4c1d40(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14));
      }
      FUN_0c4c1044(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14),*(int *)(param_1 + 0x70),
                   (int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      FUN_0c4c1044(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14),*(int *)(param_1 + 0x70),*puVar2
                   ,puVar2[1]);
      iVar1 = *(int *)(param_1 + 0x70);
      param_2 = extraout_r1;
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(iVar1 + 0xa0);
  }
  return;
}


