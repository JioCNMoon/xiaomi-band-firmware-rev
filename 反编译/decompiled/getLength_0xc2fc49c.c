/* getLength @ 0xc2fc49c */

int getLength(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  uVar1 = *(undefined1 *)(param_2 + 8);
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = param_4;
  iVar2 = func_0x0c757860(param_1,uVar1);
  if (iVar2 != 0) {
    iVar3 = func_0x0c3042f8(3);
    if (iVar3 != 0) {
      func_0x0c130d74(3,uRam0c2fc4d4,uRam0c2fc4d0,iVar2);
    }
    iVar2 = 1;
  }
  return iVar2;
}

