// FUN_0c16f0ae @ 0xc16f0ae  (thumb)

undefined4 FUN_0c16f0ae(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((in_CY && !in_ZR) || (-1 < ((int)(uint)uRam200fe4f6 >> (param_1 & 0xff)) << 0x1f)) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1 != 7) {
      *(undefined4 *)(param_1 * 4 + 0x200fe4f8) = 0;
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    uVar2 = func_0x0c4c8818();
    if (param_1 == 1) {
      idK(0);
    }
    else {
      func_0x0c4c94d0(param_1,0);
    }
    uVar1 = ~(ushort)(1 << (param_1 & 0xff));
    func_0x0c4c9010(0x301f,(int)&uStack_20 + 2);
    uStack_20._2_2_ = uStack_20._2_2_ & uVar1;
    func_0x0c4c8878(0x301f);
    uRam200fe4f4 = uStack_20._2_2_;
    func_0x0c4c9010(0x3020,&uStack_1c);
    uStack_1c._0_2_ = uVar1 & (ushort)uStack_1c;
    func_0x0c4c8878(0x3020);
    h00020090(param_1,0);
    func_0x0c4c9010(0x304f,(int)&uStack_1c + 2);
    if (param_1 == 7) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & 0xffef;
    }
    else if ((uRam200fe4f6 & 0x7f) == 0) {
      uStack_1c._2_2_ = uStack_1c._2_2_ & 0xffdf;
    }
    else {
      FUN_0c16ea3c();
    }
    func_0x0c4c8878(0x304f,uStack_1c._2_2_);
    if ((uStack_1c._2_2_ & 0x20) == 0) {
      func_0x0c4c9148();
    }
    if ((char)uRam200fe4f4 == '\0') {
      cRam200fe53b = (char)uRam200fe4f4;
      FUN_0c16eb24();
    }
    func_0x0c4c8bb0(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


