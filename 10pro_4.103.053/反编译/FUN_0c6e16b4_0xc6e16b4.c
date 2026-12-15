// FUN_0c6e16b4 @ 0xc6e16b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6dbdd8) */

undefined4 FUN_0c6e16b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  
  if (cRam20109710 != '\0') {
    uRam20109712 = 0;
    uRam20109714 = 0;
    uRam20109717 = 1;
    if (cRam2010971a != '\0') {
      func_0x0c596e18(0x2010981e,0,0x41);
      FUN_0c6e283c(0x2010981e,0x41);
      if (((cRam2010971a != '\0') && (cRam2010981e != '\0')) &&
         (iVar1 = func_0x0c597140(0x2010981e,0x2010971a), iVar1 == 0)) {
        return 0;
      }
      iVar1 = ps_record_2(1,0x4c,0,param_4,unaff_r4);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      FUN_0ca4ecfc(iVar1,0x2010971a,0x40);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
      iVar4 = iRam201098c8;
      if ((iRam201098c8 == 0) ||
         (piVar2 = (int *)ps_record_2(1,0x14,iVar1,0xffffffff,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                      unaff_r8), piVar2 == (int *)0x0)) {
        uVar3 = 0xffffffff;
      }
      else {
        piVar2[2] = 0xc6dbc99;
        piVar2[3] = 0xc6da691;
        piVar2[4] = iVar1;
        FUN_0ca4584c(iVar4);
        iVar1 = iRam201098c8;
        iVar4 = *(int *)(iRam201098c8 + 0x40);
        *piVar2 = iRam201098c8 + 0x3c;
        piVar2[1] = iVar4;
        **(int **)(iVar1 + 0x40) = (int)piVar2;
        *(int **)(iVar1 + 0x40) = piVar2;
        FUN_0ca458a8();
        FUN_0ca46318(iRam201098c8 + 0x1c);
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return param_1;
}


