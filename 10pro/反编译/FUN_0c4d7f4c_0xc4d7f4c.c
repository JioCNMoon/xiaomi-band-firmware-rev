// FUN_0c4d7f4c @ 0xc4d7f4c  (thumb)

void FUN_0c4d7f4c(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  
  FUN_0c5129a0();
  pcVar1 = (char *)func_0x0c4c7bb0();
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '-')) || (pcVar1[1] != '-')) || (pcVar1[2] != '\0'))
  {
    FUN_0c513514(param_1,0x2cb2de68);
    FUN_0c513528(param_1,0x2cbb2b90);
    iVar2 = FUN_0c5129bc(param_1);
    if (iVar2 != 0) {
      func_0x0c4c8a70(iVar2,0xffffff,0);
      return;
    }
  }
  return;
}


