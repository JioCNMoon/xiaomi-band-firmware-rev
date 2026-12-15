// FUN_0ca77b48 @ 0xca77b48  (thumb)

void FUN_0ca77b48(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_2 - param_3;
  if (uVar1 != 0) {
    uVar3 = 0;
    do {
      uVar2 = uVar3 + 1 & 0xff;
      *(char *)(uVar3 + param_1 + param_3) = (char)uVar1;
      uVar3 = uVar2;
    } while (uVar2 < uVar1);
    return;
  }
  return;
}


