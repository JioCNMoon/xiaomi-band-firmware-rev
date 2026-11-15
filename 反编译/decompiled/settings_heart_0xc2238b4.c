/* settings_heart @ 0xc2238b4 */

void settings_heart(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  iVar1 = 0x50;
  if (unaff_r4 != 0x50) {
    while (iVar2 = *(int *)(iVar1 + 0x250), param_4 = iVar1, unaff_r4 != iVar2) {
      iVar1 = iVar2;
      if (iVar2 == 0) {
        iVar1 = func_0x0c1241d4(uRam0c223904,0xfa);
        iVar1 = *(int *)(iVar1 + 0x230);
        *(int *)(iVar2 + 0x60) = iVar1;
        if ((iVar1 == 0) && ((*(uint *)(iVar2 + 0x5c) & 3) != 0)) {
          func_0x0c21b994(iVar2);
        }
        func_0x0c21e150();
        return;
      }
    }
  }
  *(undefined4 *)(param_4 + 0x250) = *(undefined4 *)(param_1 + 0x230);
  func_0x0c21e150();
  return;
}

