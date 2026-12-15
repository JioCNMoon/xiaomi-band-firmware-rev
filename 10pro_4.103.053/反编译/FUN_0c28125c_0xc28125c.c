// FUN_0c28125c @ 0xc28125c  (thumb)

undefined4 FUN_0c28125c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x20101584;
    puVar6 = param_1 + 8;
    do {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      param_1 = param_1 + 4;
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      puVar5 = puVar5 + 4;
    } while (param_1 != puVar6);
    *puVar5 = *param_1;
    return 0;
  }
  return 0xffffffea;
}


