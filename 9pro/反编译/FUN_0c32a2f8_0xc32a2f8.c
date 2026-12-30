// FUN_0c32a2f8 @ 0xc32a2f8  (thumb)

void FUN_0c32a2f8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar3 = puRam200d52f8;
  if (param_1 == 0) {
    while (puVar2 = puVar3, puVar2 != (uint *)0x0) {
      puVar3 = (uint *)puVar2[-1];
      if (1 < *puVar2) {
        uVar1 = FUN_0c46a716(uRam200d5160,puVar2[3]);
        FUN_0c328ad8(uVar1,puVar2,0xc4);
      }
    }
  }
  else {
    while (puVar2 = puVar3, puVar2 != (uint *)0x0) {
      puVar3 = (uint *)puVar2[-1];
      if ((1 < *puVar2) && (puVar2[3] == param_1)) {
        FUN_0c328ad8(param_1,puVar2,0xc4,puVar2[3],param_4);
      }
    }
  }
  return;
}


