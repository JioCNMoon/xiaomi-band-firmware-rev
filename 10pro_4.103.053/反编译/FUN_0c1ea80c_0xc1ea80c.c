// FUN_0c1ea80c @ 0xc1ea80c  (thumb)

undefined4
FUN_0c1ea80c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar3[0xc],param_1);
      if (iVar1 == 0) {
        uVar2 = FUN_0c34eb80(*(undefined4 *)(piVar3[0xc] + 0xc),param_2,param_3,param_4,param_5,
                             param_6,param_7);
        return uVar2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cef20);
  }
  return 0;
}


