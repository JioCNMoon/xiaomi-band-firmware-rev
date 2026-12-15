// FUN_0c779b10 @ 0xc779b10  (thumb)

void FUN_0c779b10(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca46938(param_2,0x14,0x2cc355d4,param_1);
  iVar1 = FUN_0c76ba24(8);
  if (iVar1 == 0xe) {
    uVar2 = 0x2cc90040;
  }
  else {
    uVar2 = 0x2cc90058;
  }
  uVar2 = FUN_0ca41974(uVar2);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  return;
}


