// FUN_0c5ecdd4 @ 0xc5ecdd4  (thumb)

undefined4 FUN_0c5ecdd4(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  
  uVar1 = FUN_0c606190();
  iVar2 = FUN_0c6061a4(auStack_58,auStack_78,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((auStack_58 <= param_1) || (param_1 + 0x20 <= auStack_78)) {
      param_1 = param_1 + -1;
      puVar4 = auStack_58;
      do {
        puVar4 = puVar4 + -1;
        param_1 = param_1 + 1;
        *param_1 = *puVar4;
      } while (puVar4 != auStack_78);
    }
    if ((auStack_38 <= param_2) || (param_2 + 0x20 <= auStack_58)) {
      puVar3 = param_2 + -1;
      puVar4 = auStack_38;
      do {
        puVar4 = puVar4 + -1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar4;
      } while (puVar4 != auStack_58);
    }
    if ((&stack0xffffffe8 <= param_2 + 0x20) || (param_2 + 0x40 <= auStack_38)) {
      puVar4 = &stack0xffffffe8;
      param_2 = param_2 + 0x1f;
      do {
        puVar4 = puVar4 + -1;
        param_2 = param_2 + 1;
        *param_2 = *puVar4;
      } while (auStack_38 != puVar4);
    }
    uVar1 = 0;
  }
  return uVar1;
}


