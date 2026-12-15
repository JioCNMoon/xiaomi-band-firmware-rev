// FUN_0caab6bc @ 0xcaab6bc  (thumb)

void FUN_0caab6bc(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0c1e80b8(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c1e80ec(param_1[5]);
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  iVar3 = param_1[1];
  if ((bVar1 & 0xf0) == 0x10) {
    iVar3 = *param_1;
  }
  FUN_0c1e7488(*(undefined4 *)(iVar3 + 0x10));
  FUN_0c1e80b8(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  FUN_0c1e80ec(param_1[5]);
  if ((bVar1 & 0xf0) != 0) {
    puVar4 = (undefined4 *)param_1[1];
    if ((bVar1 & 0xf0) == 0x10) {
      puVar4 = (undefined4 *)*param_1;
    }
    FUN_0c1e80b8(puVar4[1]);
    uVar5 = *puVar4;
    *puVar4 = 0;
    FUN_0c1e80ec(puVar4[1]);
    if (puVar4[3] == 0) {
      uVar2 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar2) {
        uVar5 = 0x2cd05ca4;
        goto FUN_0c1e805c;
      }
    }
    else {
      uVar2 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar2) {
        (*(code *)puVar4[3])(uVar5);
        (*(code *)puVar4[3])(0);
        uVar5 = 0x2cd05c7c;
FUN_0c1e805c:
        FUN_0ca4ef74(6,uVar5);
        return;
      }
    }
  }
  return;
}


