// FUN_0c654644 @ 0xc654644  (thumb)

undefined4 FUN_0c654644(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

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
  
  uVar1 = FUN_0c928560();
  puVar6 = param_1 + 0x20;
  puVar4 = auStack_a0;
  if ((puVar6 <= auStack_a0) || (puVar4 = auStack_a0, auStack_80 <= param_1)) {
    do {
      puVar6 = puVar6 + -1;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar6;
      puVar4 = puVar5;
    } while (puVar5 != auStack_80);
  }
  puVar3 = param_2 + 0x20;
  puVar6 = auStack_60;
  puVar4 = puVar3;
  puVar5 = puVar6;
  if ((puVar3 <= puVar6) || (auStack_40 <= param_2)) {
    do {
      puVar7 = puVar5 + 1;
      *puVar5 = puVar4[-1];
      puVar4 = puVar4 + -1;
      puVar5 = puVar7;
    } while (puVar7 != auStack_40);
  }
  param_2 = param_2 + 0x40;
  if ((param_2 <= auStack_40) || (&stack0xffffffe0 <= puVar3)) {
    puVar4 = auStack_40;
    do {
      param_2 = param_2 + -1;
      puVar5 = puVar4 + 1;
      *puVar4 = *param_2;
      puVar4 = puVar5;
    } while (&stack0xffffffe0 != puVar5);
  }
  iVar2 = FUN_0c928dfc(puVar6,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_0c928688(puVar6,auStack_a0,auStack_80,uVar1);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      if ((puVar6 <= param_3) || (param_3 + 0x20 <= auStack_80)) {
        param_3 = param_3 + -1;
        do {
          puVar6 = puVar6 + -1;
          param_3 = param_3 + 1;
          *param_3 = *puVar6;
        } while (auStack_80 != puVar6);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


