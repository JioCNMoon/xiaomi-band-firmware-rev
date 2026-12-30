// FUN_0c642330 @ 0xc642330  (thumb)

undefined4
FUN_0c642330(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  uVar1 = FUN_0c606190();
  puVar4 = param_2 + 0x20;
  puVar5 = auStack_a0;
  if ((puVar4 <= auStack_a0) || (puVar5 = auStack_a0, auStack_80 <= param_2)) {
    do {
      puVar4 = puVar4 + -1;
      puVar6 = puVar5 + 1;
      *puVar5 = *puVar4;
      puVar5 = puVar6;
    } while (puVar6 != auStack_80);
  }
  puVar3 = param_3 + 0x20;
  puVar4 = auStack_60;
  puVar5 = puVar3;
  puVar6 = puVar4;
  if ((puVar3 <= puVar4) || (auStack_40 <= param_3)) {
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = puVar5[-1];
      puVar5 = puVar5 + -1;
      puVar6 = puVar7;
    } while (puVar7 != auStack_40);
  }
  param_3 = param_3 + 0x40;
  if ((param_3 <= auStack_40) || (&stack0xffffffe0 <= puVar3)) {
    puVar5 = auStack_40;
    do {
      param_3 = param_3 + -1;
      puVar6 = puVar5 + 1;
      *puVar5 = *param_3;
      puVar5 = puVar6;
    } while (&stack0xffffffe0 != puVar6);
  }
  iVar2 = FUN_0c606a2c(puVar4,uVar1);
  if (iVar2 == 0) {
    FUN_0c648f38();
    return 6;
  }
  iVar2 = FUN_0c6062b8(puVar4,auStack_a0,auStack_80,uVar1);
  if (iVar2 == 0) {
    return 1;
  }
  if ((puVar4 <= param_4) || (param_4 + 0x20 <= auStack_80)) {
    param_4 = param_4 + -1;
    do {
      puVar4 = puVar4 + -1;
      param_4 = param_4 + 1;
      *param_4 = *puVar4;
    } while (auStack_80 != puVar4);
  }
  return 0;
}


