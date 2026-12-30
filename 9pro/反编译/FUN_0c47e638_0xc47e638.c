// FUN_0c47e638 @ 0xc47e638  (thumb)

void FUN_0c47e638(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  while( true ) {
    iVar1 = FUN_0c0667a4(param_1,0x7c);
    if (iVar1 == 0) {
      uVar2 = func_0x0c434888(param_1);
      FUN_0c473b48(param_1,uVar2,param_2);
      return;
    }
    iVar3 = FUN_0c473b48(param_1,iVar1 - param_1,param_2);
    if (iVar3 == 0) break;
    param_1 = iVar1 + 1;
  }
  return;
}


