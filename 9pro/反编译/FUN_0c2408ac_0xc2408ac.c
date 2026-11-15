//  @ 0xc2408ac  (thumb)

void FUN_0c2408ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_19c;
  undefined1 auStack_19a [22];
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  undefined2 *puStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined4 uStack_13c;
  
  uVar2 = param_1;
  func_0x0c06b0e8(6,0x2c6a8eb7,0x2c6a600e,0x2c6ab7f8,param_2,param_1);
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0x160214;
  uStack_158 = 4;
  if (param_2 == 0) {
    uStack_14e = 3;
    iVar1 = func_0x0c2f01ec(param_1,&uStack_184);
    if (iVar1 == 0) {
      uStack_13c = uStack_180;
      uStack_140 = 1;
      uStack_19c = 0x14;
      func_0x0c4349f0(auStack_19a,uStack_174);
      uStack_14c = uStack_184;
      uStack_144 = uStack_170;
      puStack_148 = &uStack_19c;
      func_0x0c06b0e8(6,0x2c6a8f0e,0x2c6a600e,0x2c6ab7f8,uStack_13c,uVar2);
      func_0x0c06b0e8(6,0x2c6a8f20,0x2c6a600e,0x2c6ab7f8,uStack_14c);
      goto LAB_0c240952;
    }
    func_0x0c06b0e8(3,0x2c6a8ee1,0x2c6a600e,0x2c6ab7f8,param_1,uVar2);
    param_2 = 2;
  }
  uStack_150 = (undefined1)param_2;
  uStack_14e = 2;
  uStack_14c = param_1;
LAB_0c240952:
  func_0x0c44f53e(auStack_160);
  return;
}


