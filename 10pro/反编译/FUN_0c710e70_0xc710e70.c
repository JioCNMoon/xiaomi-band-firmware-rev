// FUN_0c710e70 @ 0xc710e70  (thumb)

uint FUN_0c710e70(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  
  FUN_0c642828(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c642850(param_1[5]);
  uVar2 = bVar1 & 0xf0;
  if ((bVar1 & 0xf0) != 0) {
    puVar3 = (uint *)param_1[1];
    if (uVar2 == 0x10) {
      puVar3 = (uint *)*param_1;
    }
    FUN_0c642828(puVar3[1]);
    uVar2 = *puVar3;
    FUN_0c642850(puVar3[1]);
  }
  return uVar2;
}


