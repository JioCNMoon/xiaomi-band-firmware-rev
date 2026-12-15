// FUN_0c779b4c @ 0xc779b4c  (thumb)

void FUN_0c779b4c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0ca46938(param_2,0x14,0x2cc355d4,param_1);
  uVar1 = FUN_0ca41974(0x2cc90070);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  iVar2 = FUN_0c76ba24(8);
  if (iVar2 == 0xe) {
    uVar1 = FUN_0ca41990(0x2cc900a8,0x2cc90090,1);
  }
  else {
    uVar1 = FUN_0ca41974(0x2cc900c0);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc900c0);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  uVar1 = FUN_0ca41974(0x2cc900d8);
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  return;
}


