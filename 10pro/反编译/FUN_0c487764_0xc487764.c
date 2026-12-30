// FUN_0c487764 @ 0xc487764  (thumb)

void FUN_0c487764(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cba699c,0x2cd23d48,param_4);
  iVar3 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar3 + 0x3c) = 2;
  iVar2 = FUN_0c4872e8(iVar3);
  uVar1 = CONCAT44(uRam20111838._4_4_,(undefined4)uRam20111838);
  if (iVar2 == 0) {
    if (*(char *)(iVar3 + 0x39) != '\0') {
      FUN_0c4872e8(iVar3,3);
      return;
    }
    uRam20111838 = FUN_0c131664();
    FUN_0c141fe0(4,0x20111828);
    FUN_0c9e4aec();
    *(undefined1 *)(iVar3 + 0x39) = 1;
    if (*(int *)(iVar3 + 0x30) != 0) {
      FUN_0c48aa14();
    }
    FUN_0c4872e8(iVar3,3);
    uVar1 = uRam20111838;
    if (*(char *)(iVar3 + 0x1e) != '\0') {
      FUN_0c2239dc(iVar3 + 0x40);
      uVar1 = uRam20111838;
    }
  }
  uRam20111838._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20111838._0_4_ = (undefined4)uVar1;
  return;
}


