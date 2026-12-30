// FUN_0c4771f8 @ 0xc4771f8  (thumb)

void FUN_0c4771f8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_50 [2];
  undefined1 auStack_48 [56];
  
  auStack_50[0] = 0;
  func_0x0c4c89d0(auStack_48,param_3,0x38);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  FUN_0c130d20(4,0x2cba23b0,0x2cba48a8,0x2cd22bf0,uVar3,uVar2);
  iVar1 = FUN_0c479c00(param_3);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
    FUN_0c130d20(4,0x2cba2418,0x2cba48a8,0x2cd22bf0,uVar3,uVar2);
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    FUN_0c130d20(4,0x2cba23d0,0x2cba48a8,0x2cd22bf0,uVar3,uVar2);
    iVar1 = FUN_0c9aeddc();
    if (iVar1 == 0) {
      FUN_0c476e94(auStack_50);
      func_0x0c4c7aa8(param_3);
      return;
    }
    FUN_0c130d20(6,0x2cba23f8,0x2cba48a8,0x2cd22bd8,uVar3,uVar2);
  }
  func_0x0c4c7aa8(param_3);
  return;
}


