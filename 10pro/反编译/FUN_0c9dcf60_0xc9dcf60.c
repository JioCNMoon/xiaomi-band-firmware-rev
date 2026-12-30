// FUN_0c9dcf60 @ 0xc9dcf60  (thumb)

void FUN_0c9dcf60(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_6c [8];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar2 = FUN_0c9e0364();
  if (iVar2 == 0) {
    bVar1 = 2;
  }
  else {
    bVar1 = FUN_0c9e063c();
    bVar1 = bVar1 ^ 1;
  }
  *param_1 = bVar1;
  func_0x0ca00c08(auStack_6c,0,0x5c);
  FUN_0c9e0968(auStack_6c);
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = uStack_60;
    *(undefined4 *)(*(int *)(param_1 + 4) + 4) = uStack_64;
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_34;
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = uStack_38;
  }
  return;
}


