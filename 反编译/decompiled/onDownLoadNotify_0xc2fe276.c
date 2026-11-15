/* onDownLoadNotify @ 0xc2fe276 */

undefined4 onDownLoadNotify(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *unaff_r6;
  
  if (*unaff_r6 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = func_0x0c2e9260(*(undefined4 *)(unaff_r6 + 8)); iVar1 != 0;
        iVar1 = func_0x0c2e9280(*(undefined4 *)(unaff_r6 + 8),iVar1)) {
      iVar2 = func_0x0c2e92a4(iVar1);
      if (param_1 == iVar2) {
        if (param_2 == 0) {
          return 7;
        }
        uVar3 = func_0x0c2fc978(param_1 + 0x2c,param_2);
        return uVar3;
      }
    }
  }
  return 7;
}

