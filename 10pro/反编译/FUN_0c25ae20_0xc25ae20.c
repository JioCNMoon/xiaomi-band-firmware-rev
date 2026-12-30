// FUN_0c25ae20 @ 0xc25ae20  (thumb)

void FUN_0c25ae20(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(undefined4 *)(param_1 + 0x7f8) = 0;
  wxpay_bind_success(&uStack_48);
  puVar3 = (undefined4 *)(param_1 + 0x6f8);
  *puVar3 = uStack_48;
  *(undefined4 *)(param_1 + 0x6fc) = uStack_44;
  *(undefined4 *)(param_1 + 0x700) = uStack_40;
  *(undefined4 *)(param_1 + 0x704) = uStack_3c;
  puVar2 = (undefined4 *)(param_1 + 0x738);
  *(byte *)(param_1 + 0x7fc) = *(byte *)(param_1 + 0x7fc) & 0xfd;
  *puVar2 = *puVar3;
  *(undefined4 *)(param_1 + 0x73c) = *(undefined4 *)(param_1 + 0x6fc);
  *(undefined4 *)(param_1 + 0x740) = *(undefined4 *)(param_1 + 0x700);
  *(undefined4 *)(param_1 + 0x744) = *(undefined4 *)(param_1 + 0x704);
  puVar1 = (undefined4 *)(param_1 + 0x750);
  *(undefined8 *)(param_1 + 0x748) = 0;
  *puVar1 = *puVar3;
  *(undefined4 *)(param_1 + 0x754) = *(undefined4 *)(param_1 + 0x6fc);
  *(undefined4 *)(param_1 + 0x758) = *(undefined4 *)(param_1 + 0x700);
  *(undefined4 *)(param_1 + 0x75c) = *(undefined4 *)(param_1 + 0x704);
  *(undefined8 *)(param_1 + 0x760) = 0;
  *(undefined8 *)(param_1 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x698) = 0;
  *(uint *)(param_1 + 0x6ac) = *(uint *)(param_1 + 0x6ac) & 0x90;
  uStack_38 = *puVar3;
  uStack_34 = *(undefined4 *)(param_1 + 0x6fc);
  uStack_30 = *(undefined4 *)(param_1 + 0x700);
  uStack_2c = *(undefined4 *)(param_1 + 0x704);
  if ((*(int *)(param_1 + 0x1f8) == 0 && *(int *)(param_1 + 0x1fc) == 0) ||
     (uVar4 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*puVar1,
                           *(undefined4 *)(param_1 + 0x754),*(undefined4 *)(param_1 + 0x758),
                           *(undefined4 *)(param_1 + 0x75c)),
     (int)((ulonglong)uVar4 >> 0x20) < (int)(uint)((uint)uVar4 < 3000))) {
    if (*(int *)(param_1 + 0x1f0) == 0 && *(int *)(param_1 + 500) == 0) {
      return;
    }
  }
  else {
    *puVar1 = uStack_38;
    *(undefined4 *)(param_1 + 0x754) = uStack_34;
    *(undefined4 *)(param_1 + 0x758) = uStack_30;
    *(undefined4 *)(param_1 + 0x75c) = uStack_2c;
    *(undefined4 *)(param_1 + 0x760) = *(undefined4 *)(param_1 + 0x690);
    *(undefined4 *)(param_1 + 0x764) = *(undefined4 *)(param_1 + 0x694);
    if (*(int *)(param_1 + 0x1f0) == 0 && *(int *)(param_1 + 500) == 0) {
      return;
    }
  }
  uVar4 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*puVar2,
                       *(undefined4 *)(param_1 + 0x73c),*(undefined4 *)(param_1 + 0x740),
                       *(undefined4 *)(param_1 + 0x744));
  if ((int)((ulonglong)uVar4 >> 0x20) < (int)(uint)((uint)uVar4 < 3000)) {
    return;
  }
  *puVar2 = uStack_38;
  *(undefined4 *)(param_1 + 0x73c) = uStack_34;
  *(undefined4 *)(param_1 + 0x740) = uStack_30;
  *(undefined4 *)(param_1 + 0x744) = uStack_2c;
  *(undefined4 *)(param_1 + 0x748) = *(undefined4 *)(param_1 + 0x698);
  *(undefined4 *)(param_1 + 0x74c) = *(undefined4 *)(param_1 + 0x69c);
  return;
}


