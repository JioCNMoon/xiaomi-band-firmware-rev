// FUN_0c6999fc @ 0xc6999fc  (thumb)

undefined4 FUN_0c6999fc(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if ((iRam20108b40 != 0) && (param_2 != (undefined4 *)0x0)) {
    if (param_1 == 2) {
      *param_2 = *(undefined4 *)(iRam20108b40 + 0x118);
      return *(undefined4 *)(iVar1 + 0x11c);
    }
    if (param_1 == 3) {
      *param_2 = *(undefined4 *)(iRam20108b40 + 0x120);
      return *(undefined4 *)(iVar1 + 0x124);
    }
    if (param_1 == 1) {
      *param_2 = *(undefined4 *)(iRam20108b40 + 0x110);
      return *(undefined4 *)(iVar1 + 0x114);
    }
    *param_2 = 0;
  }
  return 0;
}


