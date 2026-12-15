// FUN_0c78c6a4 @ 0xc78c6a4  (thumb)

void FUN_0c78c6a4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0ca46938(param_2,0x40,0x2cc355d4,param_1);
  switch(param_1) {
  case 1:
    uVar1 = FUN_0ca41974(0x2cc94b80);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    return;
  case 2:
    uVar1 = FUN_0ca41974(0x2cc94b68);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    return;
  case 3:
    uVar1 = FUN_0ca41974(0x2cc94b50);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    return;
  case 4:
    uVar1 = FUN_0ca41974(0x2cc94b30);
    break;
  default:
    uVar1 = FUN_0ca41974(0x2cc94b98);
  }
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  return;
}


