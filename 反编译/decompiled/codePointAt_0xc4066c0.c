/* codePointAt @ 0xc4066c0 */

int codePointAt(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *unaff_r5;
  int iVar1;
  int unaff_r6;
  int iStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(param_3 * 100 + unaff_r6 + 0x60);
  if (unaff_r5 != (undefined4 *)0x0) {
    *unaff_r5 = uStack00000008;
  }
  iVar1 = unaff_r6 + param_4 + 0x20;
  iStack00000004 = iVar1;
  func_0x0c130d74(6,uRam0c406708,uRam0c406704,uRam0c406700);
  return iVar1;
}

