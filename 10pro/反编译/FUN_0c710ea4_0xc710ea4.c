// FUN_0c710ea4 @ 0xc710ea4  (thumb)

void FUN_0c710ea4(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0c642828(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c642850(param_1[5]);
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  iVar3 = param_1[1];
  if ((bVar1 & 0xf0) == 0x10) {
    iVar3 = *param_1;
  }
  FUN_0c641e9c(*(undefined4 *)(iVar3 + 0x10));
  FUN_0c642828(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c642850(param_1[5]);
  if ((bVar1 & 0xf0) != 0) {
    puVar4 = (undefined4 *)param_1[1];
    if ((bVar1 & 0xf0) == 0x10) {
      puVar4 = (undefined4 *)*param_1;
    }
    FUN_0c642828(puVar4[1]);
    uVar5 = *puVar4;
    *puVar4 = 0;
    FUN_0c642850(puVar4[1]);
    if (puVar4[3] == 0) {
      uVar2 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar2) {
        uVar5 = 0x2cc20a98;
        goto FUN_0c6427d0;
      }
    }
    else {
      uVar2 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar2) {
        (*(code *)puVar4[3])(uVar5);
        (*(code *)puVar4[3])(0);
        uVar5 = 0x2cc20a70;
FUN_0c6427d0:
        FUN_0c130cf8(6,uVar5);
        return;
      }
    }
  }
  return;
}


