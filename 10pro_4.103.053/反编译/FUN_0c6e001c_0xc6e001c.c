// FUN_0c6e001c @ 0xc6e001c  (thumb)

undefined4 FUN_0c6e001c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (piRam20109588 == (int *)0x0) {
    piVar3 = (int *)ps_record_2(1,0xa0);
    piRam20109588 = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3[1] = param_1;
      iVar4 = FUN_0c985bc0(param_1);
      piVar1 = piRam20109588;
      *piVar3 = iVar4;
      if (*piVar1 != 0) {
        FUN_0c2809d0(param_1,piVar1 + 0x10);
        iVar4 = *piRam20109588;
        piRam20109588[0x10] = (int)piRam20109588;
        FUN_0c98609c(iVar4,0x200dda3c);
        FUN_0c987264(*piRam20109588,0x200dda38);
        iVar4 = FUN_0c54c764(0x2cc4a394,1);
        if (iVar4 == 0) {
          FUN_0ca4ef40(4,0,0x2cc71988,0x2cc6f468,0x2cdd34a8);
        }
        else {
          iVar4 = *piRam20109588;
          *(undefined1 *)(piRam20109588 + 0xe) = 1;
          FUN_0c98614c(iVar4);
        }
        goto LAB_0c6e0028;
      }
      FUN_0ca57f88(piVar1);
      piRam20109588 = (int *)0x0;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_0c6e0028:
    uVar2 = 0;
  }
  return uVar2;
}


