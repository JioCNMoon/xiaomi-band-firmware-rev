// FUN_0c16ef3c @ 0xc16ef3c  (FUN_0c3a2658)

undefined4 FUN_0c16ef3c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  ushort uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = param_2;
  uStack_18 = param_3;
  if ((in_CY && !in_ZR) && (param_2 != 0x7d)) {
    func_0x0c4c83c0(0x11,0x2cccf0c2,param_2,param_4,param_1);
    param_3 = 0x2cccf0ea;
    func_0x0c124180(0x2ccda9c4,0x3d0);
    param_2 = extraout_r1;
  }
  if ((param_1 < 8) && (((int)(uint)uRam200fe4f6 >> (param_1 & 0xff) & 1U) == 0)) {
    if (param_1 != 7) {
      *(undefined4 *)(param_1 * 4 + 0x200fe518) = param_3;
      *(int *)(param_1 * 4 + 0x200fe4f8) = param_2;
      if (param_1 == 1) {
        uVar1 = func_0x0c4c8818();
        idK(1);
        func_0x0c4c8bb0(uVar1);
        func_0x0c4c83a0(0x14);
      }
    }
    uVar1 = func_0x0c4c8818();
    if ((((param_1 == 7) || (func_0x0c4c85e0(0), param_1 != 1)) &&
        (func_0x0c4c94d0(param_1,1), param_1 == 7)) || (*(int *)(param_1 * 4 + 0x200fe518) != 0)) {
      func_0x0c4c9010(0x301f,(int)&uStack_1c + 2);
      uStack_1c = CONCAT22((ushort)(1 << (param_1 & 0xff)) | uStack_1c._2_2_,(undefined2)uStack_1c);
      func_0x0c4c8878(0x301f);
      uRam200fe4f4 = uStack_1c._2_2_;
      uRam200fe53b = 1;
      func_0x0c16eb24();
    }
    func_0x0c4c9010(0x3020,(int)&uStack_1c + 2);
    uVar3 = 1 << (param_1 & 0xff);
    uStack_1c = CONCAT22(uStack_1c._2_2_ | (ushort)uVar3,(undefined2)uStack_1c);
    func_0x0c4c8878(0x3020);
    func_0x0c4c8878(0x3051,uVar3 & 0xffff);
    if (param_1 == 7) {
      uVar2 = 0x10;
    }
    else {
      func_0x0c16ea3c();
      if (cRam200fe4ec != '\0') {
        *(undefined1 *)(param_1 + 0x200fe4ed) = 0;
      }
      uVar2 = 0x20;
    }
    FUN_0c16ea7c(param_1,1);
    func_0x0c4c9010(0x304f,(int)&uStack_1c + 2);
    uStack_1c = CONCAT22(uVar2 | uStack_1c._2_2_,(undefined2)uStack_1c);
    func_0x0c4c8878(0x304f);
    func_0x0c4c8bb0(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


