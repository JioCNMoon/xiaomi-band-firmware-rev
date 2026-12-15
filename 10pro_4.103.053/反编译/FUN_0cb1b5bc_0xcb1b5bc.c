// FUN_0cb1b5bc @ 0xcb1b5bc  (thumb)

void FUN_0cb1b5bc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *apuStack_d8 [2];
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [64];
  
  apuStack_d8[0] = auStack_d0;
  apuStack_d8[1] = auStack_50;
  FUN_0cb1ab08();
  FUN_0cb1a9cc(auStack_70,0x2ce92798);
  FUN_0cb1a94c(auStack_90);
  uVar2 = 1;
  for (iVar3 = 0; iVar3 < 0x101; iVar3 = iVar3 + 1) {
    uVar1 = FUN_0cb1b582(apuStack_d8[1 - uVar2],apuStack_d8[uVar2],auStack_90);
    uVar2 = (uint)(uVar2 == uVar1);
    FUN_0cb1b566(auStack_90);
  }
  FUN_0cb1a9cc(param_1,apuStack_d8[uVar2]);
  return;
}


