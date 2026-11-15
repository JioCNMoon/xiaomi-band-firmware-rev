/* ms @ 0xc27abd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ms(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r5;
  int unaff_r6;
  
  uVar3 = param_1 << 4;
  uVar2 = uVar3;
  while( true ) {
    if (uVar2 == 0) {
      uVar3 = uVar3 & ~param_3;
      if (uVar3 == 0) {
        iVar1 = func_0x0c26ee04(_DAT_0c27ac18,_DAT_0c27ac14);
        if (iVar1 == 0) {
          return unaff_r6;
        }
        goto code_r0x0c27abea;
      }
      iVar1 = func_0x0c26ee04();
      if (iVar1 != 0) goto code_r0x0c27abea;
      func_0x0c4c8604();
      func_0x0c253820();
    }
    if (unaff_r5[2] == 0) break;
    param_3 = unaff_r5[3];
    uVar2 = param_3 & ~uVar3;
    unaff_r5 = unaff_r5 + 2;
  }
  if ((uVar3 != 0) && (iVar1 = func_0x0c26ee04(_DAT_0c27ac18,uRam0c27ac1c), iVar1 != 0)) {
code_r0x0c27abea:
    unaff_r6 = iVar1;
  }
  return unaff_r6;
}

