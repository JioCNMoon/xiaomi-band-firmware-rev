// FUN_0c9daf0c @ 0xc9daf0c  (thumb)

undefined4 FUN_0c9daf0c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if (piVar2[1] == param_2 && *piVar2 == param_1) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  uVar3 = func_0x0ca00448(iVar1);
  return uVar3;
}


