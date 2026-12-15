// FUN_0caeeb8c @ 0xcaeeb8c  (thumb)

void FUN_0caeeb8c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x388);
    puVar2 = (undefined4 *)(param_1 + 0x468);
    puVar1 = (undefined4 *)(param_1 + (param_2 - 0x77U & 0xff) * 8);
    do {
      if (param_2 == 4) {
        uVar4 = FUN_0ca9d09c(*puVar3,puVar3[1],*puVar2,puVar2[1]);
        *(undefined8 *)(puVar2 + 200) = uVar4;
      }
      else {
        uVar4 = FUN_0ca9d09c(puVar1[-0x10e],puVar1[-0x10d],*puVar1,puVar1[1]);
        *(undefined8 *)(puVar1 + 200) = uVar4;
      }
      puVar2 = puVar2 + 8;
      puVar3 = puVar3 + 2;
      puVar1 = puVar1 + 8;
    } while (puVar2 != (undefined4 *)(param_1 + 0x788));
  }
  return;
}


