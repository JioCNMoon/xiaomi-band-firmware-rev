// FUN_0c224b80 @ 0xc224b80  (thumb)

undefined4 FUN_0c224b80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) || (0xff < param_1 + 1U)) {
    uVar2 = 0xfffffff9;
  }
  else {
    iVar1 = async_complete_screen_state_change(unaff_r4 + 0x5d + param_1 + 1U,1);
    if (iVar1 != 0) {
      iVar3 = iVar1 + 0x5c;
      *(int *)(iVar1 + 0x4c) = iVar3;
      func_0x0c4c8db0(iVar3);
      *(int *)(iVar1 + 0x54) = iVar3 + unaff_r11;
      func_0x0c4c8db0();
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(iVar1 + 0x50) = unaff_r9;
      *(int *)iVar1 = iVar1;
      *(undefined1 *)(iVar1 + 0x48) = 0;
      uVar2 = FUN_0c2212ac();
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}


