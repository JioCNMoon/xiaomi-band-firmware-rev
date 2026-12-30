// FUN_0c4d1c38 @ 0xc4d1c38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d1c38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  FUN_0c4d1b4c();
  pcVar4 = *(char **)(param_1 + 0x3c);
  if (pcVar4 == (char *)0x0) {
    FUN_0c130d20(4,0x2cbb7494,0x2cb7aa24,0x2cd28fe4,param_4);
    return;
  }
  if ((*pcVar4 == '\0') && (iRam20114a48 != 0)) {
    func_0x0c4c82c0();
  }
  uVar1 = (**(code **)(*(int *)(_FUN_0c4d1cb8 + 4) + 0xc))(param_1);
  iVar2 = func_0x0c4c86e0(uVar1,0);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbb7518,0x2cb7aa24,0x2cd28fa4,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c4c86e0(iVar2,0);
  }
  uVar3 = FUN_0c4ce1f8();
  iVar2 = FUN_0c4cd688();
  if (((iVar2 != 0) && (1 < uVar3)) && (*pcVar4 == '\0')) {
    FUN_0c4cd674(0);
    FUN_0c99c430(uVar1,0,uVar3 + 2);
    return;
  }
  return;
}


