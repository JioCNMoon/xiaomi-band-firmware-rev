/* is_string @ 0xc4d0584 */

uint is_string(undefined1 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int unaff_r5;
  
  *(undefined1 *)(param_3 + 5) = param_1;
  uVar1 = *(undefined2 *)(param_2 + 0x38);
  *(char *)(unaff_r5 + 5) = (char)uVar1;
  uVar2 = func_0x0c31b034(uRam0c4d05ac,0,param_3,param_4,uVar1);
  if (7 < uVar2) {
    uVar2 = 0;
  }
  return uVar2;
}

