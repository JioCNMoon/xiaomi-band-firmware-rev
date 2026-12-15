// FUN_0caab5e0 @ 0xcaab5e0  (thumb)

void FUN_0caab5e0(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c1e80b8(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c1e80ec(param_1[5]);
  if ((bVar1 & 0xf0) != 0) {
    puVar3 = (undefined4 *)param_1[1];
    if ((bVar1 & 0xf0) == 0x10) {
      puVar3 = (undefined4 *)*param_1;
    }
    FUN_0c1e80b8(puVar3[1]);
    uVar4 = *puVar3;
    *puVar3 = param_2;
    FUN_0c1e80ec(puVar3[1]);
    if (puVar3[3] == 0) {
      uVar2 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar2) {
        uVar4 = 0x2cd05ca4;
        goto FUN_0c1e805c;
      }
    }
    else {
      uVar2 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar2) {
        (*(code *)puVar3[3])(uVar4);
        (*(code *)puVar3[3])(param_2);
        uVar4 = 0x2cd05c7c;
FUN_0c1e805c:
        FUN_0ca4ef74(6,uVar4);
        return;
      }
    }
  }
  return;
}


