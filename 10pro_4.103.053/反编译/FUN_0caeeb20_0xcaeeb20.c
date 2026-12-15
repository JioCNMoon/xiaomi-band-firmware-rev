// FUN_0caeeb20 @ 0xcaeeb20  (thumb)

void FUN_0caeeb20(int param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    if (param_2 == 4) {
      puVar3 = (undefined8 *)(param_1 + 0x388);
      puVar2 = (undefined8 *)(param_1 + 0x468);
      do {
        uVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        uVar4 = FUN_0caeea74((int)uVar4,param_1 + 0xb38);
        *puVar2 = uVar4;
        puVar2 = puVar2 + 4;
      } while (puVar3 != (undefined8 *)(param_1 + 0x450));
    }
    else {
      iVar1 = param_1 + param_2 * 8;
      puVar3 = (undefined8 *)(param_2 * 8 + 0x448 + param_1);
      do {
        uVar4 = FUN_0caeea74((int)*(undefined8 *)(iVar1 + 0x10),
                             (param_2 + -1) * 0x38 + param_1 + 0xa90);
        iVar1 = iVar1 + 0x20;
        *puVar3 = uVar4;
        puVar3 = puVar3 + 4;
      } while (iVar1 != param_1 + 800 + param_2 * 8);
    }
  }
  return;
}


