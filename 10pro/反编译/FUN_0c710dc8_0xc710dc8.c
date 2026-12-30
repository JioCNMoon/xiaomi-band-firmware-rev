// FUN_0c710dc8 @ 0xc710dc8  (thumb)

void FUN_0c710dc8(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c642828(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c642850(param_1[5]);
  if ((bVar1 & 0xf0) != 0) {
    puVar3 = (undefined4 *)param_1[1];
    if ((bVar1 & 0xf0) == 0x10) {
      puVar3 = (undefined4 *)*param_1;
    }
    FUN_0c642828(puVar3[1]);
    uVar4 = *puVar3;
    *puVar3 = param_2;
    FUN_0c642850(puVar3[1]);
    if (puVar3[3] == 0) {
      uVar2 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar2) {
        uVar4 = 0x2cc20a98;
        goto FUN_0c6427d0;
      }
    }
    else {
      uVar2 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar2) {
        (*(code *)puVar3[3])(uVar4);
        (*(code *)puVar3[3])(param_2);
        uVar4 = 0x2cc20a70;
FUN_0c6427d0:
        FUN_0c130cf8(6,uVar4);
        return;
      }
    }
  }
  return;
}


