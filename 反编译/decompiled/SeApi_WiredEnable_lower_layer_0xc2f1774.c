/* SeApi_WiredEnable_lower_layer @ 0xc2f1774 */

undefined4 SeApi_WiredEnable_lower_layer(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r7;
  int iVar4;
  
  iVar1 = iRam0c2f17c4;
  if (param_3 < 2) {
    if (param_1 == 0) {
      uVar3 = 7;
    }
    else {
      uVar2 = 0xffffffff;
      if (param_2 != 0xf2) {
        uVar2 = 0;
      }
      iVar4 = (uVar2 & 10) + iRam0c2f17c4;
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
      uVar3 = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar1 + (uVar2 & 10));
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      uVar3 = func_0x0c2f95a8(param_1,unaff_r7 + 4);
    }
    return uVar3;
  }
  return 6;
}

