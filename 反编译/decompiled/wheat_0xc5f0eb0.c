/* wheat @ 0xc5f0eb0 */

undefined4 wheat(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  undefined4 *unaff_r8;
  int iVar3;
  uint uVar4;
  int unaff_r9;
  undefined8 uVar5;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = param_1;
  uStack0000000c = param_2;
  func_0x0c67de50(*(undefined4 *)(unaff_r9 + 0xdc));
  func_0x0c12a910();
  func_0x0c5ed2f0(uRam0c5f0da8);
  func_0x0c5ed2f0(uRam0c5f0dac);
  func_0x0c4c89d4();
  iVar2 = *unaff_r4;
  func_0x0c67de50(*(undefined4 *)(iVar2 + 0xf0));
  _uStack00000008 = func_0x0c67de50(*(undefined4 *)(iVar2 + 0xec));
  func_0x0c67de50(*(undefined4 *)(iVar2 + 0xe8));
  iVar2 = func_0x0c12a910();
  if (iVar2 < 0x201) {
    iVar3 = *unaff_r4;
    func_0x0c67de50(*(undefined4 *)(iVar3 + 0xfc));
    uVar5 = func_0x0c67de50(*(undefined4 *)(iVar3 + 0xf8));
    _uStack00000008 = uVar5;
    func_0x0c67de50(*(undefined4 *)(iVar3 + 0xf4));
    iVar3 = func_0x0c12a910(unaff_r5 + iVar2,0x200 - iVar2,uRam0c5f0da4);
    uVar4 = iVar3 + iVar2;
    if (uVar4 < 0x201) {
      iVar2 = *unaff_r4;
      func_0x0c67de50(*(undefined4 *)(iVar2 + 0x108));
      uVar5 = func_0x0c67de50(*(undefined4 *)(iVar2 + 0x104));
      _uStack00000008 = uVar5;
      func_0x0c67de50(*(undefined4 *)(iVar2 + 0x100));
      iVar2 = func_0x0c12a910(unaff_r5 + uVar4,0x200 - uVar4,uRam0c5f0da4);
      uVar4 = iVar2 + uVar4;
      if (uVar4 < 0x201) {
        iVar2 = *unaff_r4;
        func_0x0c67de50(*(undefined4 *)(iVar2 + 0x114));
        uVar5 = func_0x0c67de50(*(undefined4 *)(iVar2 + 0x110));
        _uStack00000008 = uVar5;
        func_0x0c67de50(*(undefined4 *)(iVar2 + 0x10c));
        iVar2 = func_0x0c12a910(unaff_r5 + uVar4,0x200 - uVar4,uRam0c5f0da4);
        uVar4 = iVar2 + uVar4;
        if (uVar4 < 0x201) {
          iVar2 = *unaff_r4;
          func_0x0c67de50(*(undefined4 *)(iVar2 + 0x120));
          uVar5 = func_0x0c67de50(*(undefined4 *)(iVar2 + 0x11c));
          _uStack00000008 = uVar5;
          func_0x0c67de50(*(undefined4 *)(iVar2 + 0x118));
          func_0x0c12a910(unaff_r5 + uVar4,0x200 - uVar4,uRam0c5f0da4);
        }
      }
    }
  }
  func_0x0c5ed2f0(uRam0c5f0dac);
  func_0x0c22674c(*unaff_r4);
  func_0x0c13904c();
  func_0x0c13904c(*unaff_r4);
  uVar1 = uRam0c5f0d90;
  *unaff_r4 = 0;
  *unaff_r8 = 0;
  func_0x0c21e8b4(uVar1);
  return 1;
}

