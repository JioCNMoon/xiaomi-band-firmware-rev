// FUN_0c878f50 @ 0xc878f50  (thumb)

undefined4 FUN_0c878f50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_r12;
  undefined4 *in_lr;
  undefined4 *puVar6;
  
  *(undefined2 *)(in_lr + 9) = 0;
  in_lr[1] = &UNK_0c933945;
  puVar4 = in_lr + 0xb;
  if (unaff_r4 != unaff_r6) {
    *(undefined4 *)(unaff_r7 + 0x10) = in_r12;
    *(undefined4 **)(unaff_r7 + 0x14) = in_lr;
    puVar5 = unaff_r4;
    do {
      puVar6 = puVar5 + -0xb;
      uVar1 = puVar5[-10];
      uVar2 = puVar5[-9];
      uVar3 = puVar5[-8];
      in_lr[-0xb] = *puVar6;
      in_lr[-10] = uVar1;
      in_lr[-9] = uVar2;
      in_lr[-8] = uVar3;
      uVar1 = puVar5[-6];
      uVar2 = puVar5[-5];
      uVar3 = puVar5[-4];
      in_lr[-7] = puVar5[-7];
      in_lr[-6] = uVar1;
      in_lr[-5] = uVar2;
      in_lr[-4] = uVar3;
      uVar1 = puVar5[-2];
      uVar2 = puVar5[-1];
      in_lr[-3] = puVar5[-3];
      in_lr[-2] = uVar1;
      in_lr[-1] = uVar2;
      puVar5 = puVar6;
      in_lr = in_lr + -0xb;
    } while (unaff_r6 != puVar6);
    in_lr = (undefined4 *)
            (*(int *)(unaff_r7 + 0x14) +
            (((uint)((int)unaff_r4 + (-0x2c - (int)unaff_r6)) >> 2) * 0x3a2e8ba3 & 0x3fffffff) *
            -0x2c + -0x2c);
  }
  *(undefined4 **)(unaff_r5 + 0x104) = in_lr;
  *(undefined4 **)(unaff_r5 + 0x108) = puVar4;
  *(undefined4 *)(unaff_r5 + 0x10c) = param_2;
  if (unaff_r6 != (undefined4 *)0x0) {
    FUN_0c688864();
    return 0;
  }
  return 0;
}


