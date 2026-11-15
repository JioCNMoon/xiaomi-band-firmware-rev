/* fastmult @ 0xc3056ec */

undefined4 fastmult(undefined4 param_1,ushort param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  short in_pc;
  
  uVar1 = func_0x0c12bd2c(*(undefined4 *)(unaff_r4 + 8));
  iVar2 = func_0x0c2f0774(*(undefined4 *)((int)in_pc * (int)(short)param_2 + unaff_r4 + unaff_r5),
                          param_2 & 0xff,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}

