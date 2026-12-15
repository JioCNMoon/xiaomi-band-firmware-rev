// FUN_0c8a34c4 @ 0xc8a34c4  (thumb)

undefined4 FUN_0c8a34c4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597308(0x200eb134);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = func_0x0c597140(iVar1,param_1);
    if (iVar2 == 0) break;
    iVar1 = func_0x0c597628(0x200eb134,iVar1);
  }
  return 1;
}


