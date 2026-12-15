// FUN_0c1e8250 @ 0xc1e8250  (thumb)

undefined4 FUN_0c1e8250(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_0c1eb5bc(param_2,param_3,param_3,param_4,param_4);
  piVar3 = (int *)iRam200cef20;
  while( true ) {
    if (piVar3 == (int *)0x200cef20) {
      return 1;
    }
    iVar2 = FUN_0c347bf4(piVar3[0xc],uVar1);
    if (iVar2 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  uVar1 = FUN_0c34e99c(*(undefined4 *)(piVar3[0xc] + 0xc),param_2);
  return uVar1;
}


