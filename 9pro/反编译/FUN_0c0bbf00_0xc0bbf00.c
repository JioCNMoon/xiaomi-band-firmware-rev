// FUN_0c0bbf00 @ 0xc0bbf00  (thumb)

int FUN_0c0bbf00(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [52];
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x38);
  }
  if (param_3 == 0) {
    uVar3 = 0x2c6361d7;
  }
  else {
    uVar3 = 0x2c6361e7;
  }
  FUN_0c0a616c(auStack_5c);
  iVar1 = FUN_0c0a6c00(auStack_5c,0x2c626190,0);
  if (((iVar1 == 0) &&
      (iVar1 = FUN_0c0a617c(auStack_5c,*(int *)(param_1 + 0x40) + 0x2d4), iVar1 == 0)) &&
     (iVar1 = lv_freetype_init(auStack_5c,auStack_50), iVar1 == 0)) {
    (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))
              (iVar2 + 0x38,0x30,uVar3,auStack_50,0x30,param_2,0xc);
    FUN_0c0a64b0(auStack_50,0x30);
  }
  FUN_0c0a6b70(auStack_5c);
  return iVar1;
}


