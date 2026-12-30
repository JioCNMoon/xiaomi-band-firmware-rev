// FUN_0c1061e0 @ 0xc1061e0  (thumb)

undefined4 FUN_0c1061e0(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[1];
  if ((uVar2 == *param_2) || (uVar2 == param_2[1])) {
    iVar3 = param_1[2];
    if (iVar3 < 200) {
      param_1[2] = iVar3 + 1;
      *(char *)((int)param_1 + iVar3 + 0xc) = (char)uVar2;
      uVar1 = FUN_0c069f52(*param_1);
      param_1[1] = uVar1;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


