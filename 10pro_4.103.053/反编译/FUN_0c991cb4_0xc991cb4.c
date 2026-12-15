// FUN_0c991cb4 @ 0xc991cb4  (thumb)

undefined4 FUN_0c991cb4(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint auStack_38 [4];
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uVar3 = param_1 - 0x65;
  uStack_28 = param_2 / 1000;
  if (uVar3 < 0x12) {
    iVar1 = uVar3 * 0x2c;
    if ((*(int *)(iVar1 + 0x2011db88) == 0) || (param_3 == 0)) {
      uVar2 = 1;
    }
    else {
      *(int *)(iVar1 + 0x2011db90) = param_3;
      *(undefined4 *)(iVar1 + 0x2011db94) = param_4;
      uVar2 = 0;
      *(undefined1 *)(iVar1 + 0x2011db98) = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  iStack_20 = (param_2 % 1000) * 1000000;
  auStack_38[2] = iStack_20;
  auStack_38[0] = uStack_28;
  if (*(char *)(uVar3 * 0x2c + 0x2011db84) == '\0') {
    auStack_38[2] = 0;
    auStack_38[0] = 0;
  }
  auStack_38[1] = 0;
  uStack_24 = 0;
  iVar1 = FUN_0ca6b89c(*(undefined4 *)(uVar3 * 0x2c + 0x2011db8c),0,auStack_38);
  if (iVar1 != 0) {
    uVar2 = 0xe1;
  }
  return uVar2;
}


