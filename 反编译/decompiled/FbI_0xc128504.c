/* FbI @ 0xc128504 */

undefined4
FbI(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
   undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = func_0x0c1281cc(param_2,param_4,
                          *(undefined4 *)
                           (*(int *)(param_2 + 100) + *(int *)(param_3 + 0x18) * 0x28 + 0x10));
  if (-1 < iVar1) {
    param_7 = *(undefined4 *)(param_2 + 0x6c);
    iVar1 = func_0x0c12c0bc(&param_7,uRam0c128554,*puRam0c128550,8);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return 0;
}

