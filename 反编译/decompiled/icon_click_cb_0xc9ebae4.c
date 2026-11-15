/* icon_click_cb @ 0xc9ebae4 */

undefined4 icon_click_cb(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c60c1b4();
  iVar2 = func_0x0ca00b6c(*puVar1);
  if (iVar2 == 0) {
    func_0x0c609ddc(param_1);
    return 1;
  }
  func_0x0c609fb0(param_1,iVar2);
  func_0x0c60a2fc(param_1,uRam0c9ebb34);
  iVar3 = func_0x0c6093fc(param_1,0xffffffff);
  if (0 < iVar3) {
    return 1;
  }
  iVar2 = func_0x0c9eb874(param_1,iVar2);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}

