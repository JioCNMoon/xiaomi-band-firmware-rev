/* whitesmoke @ 0xc5f0ef8 */

undefined4 whitesmoke(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
  if ((undefined2 *)0xbe < unaff_r4) {
    func_0x0c4c89d4(uRam0c5f0fe0,0,0x40);
    iVar2 = func_0x0c5f7b0c(uRam0c5f0fe4,uRam0c5f0fe0,0x40);
    if (iVar2 == 0) {
      func_0x0c5ed2f0(uRam0c5f0fe8);
      return 1;
    }
    func_0x0c5ed2f0(uRam0c5f0fec);
    return 0;
  }
  if (unaff_r4 < (undefined2 *)0xbf) {
    if (*piRam0c5f0f20 == 0) {
      uVar1 = func_0x0c5f0ae8();
      return uVar1;
    }
    func_0x0c5ed2f0(uRam0c5f0f24,param_2 + 4);
    return 1;
  }
  iVar2 = func_0x0c31b258(uRam0c5f1030);
  uVar1 = uRam0c5f1030;
  if (iVar2 == 0x40) {
    *(undefined1 *)((int)unaff_r4 + 0xf) = 0;
    *unaff_r4 = 0;
    iVar2 = func_0x0c5f7b0c(uVar1);
    if (iVar2 == 0) {
      func_0x0c5ed2f0(uRam0c5f1034);
      return 1;
    }
  }
  func_0x0c5ed2f0(uRam0c5f1038);
  return 0;
}

