// FUN_0c55fdd4 @ 0xc55fdd4  (thumb)

undefined4 FUN_0c55fdd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd70f4,0x2cb8629c,0x2cd36e8c,param_4);
  }
  else {
    iVar1 = FUN_0c55d2bc();
    if (*(char *)(iVar1 + 0x10c) == '\0') {
      uVar2 = FUN_0c55f810(param_1);
      return uVar2;
    }
  }
  return 0;
}


