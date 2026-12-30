// widget_update @ 0xc0e959c  (thumb)

bool widget_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [280];
  
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_15c = 0;
  func_0x0c0ae7e4(auStack_138);
  func_0x0c0b115c(auStack_138,param_1,0x80);
  func_0x0c4349f0(&uStack_158,param_2,0x10);
  iVar1 = func_0x0c0b1944(auStack_138,param_3,&uStack_15c,&uStack_158,&uStack_148,param_4,param_5);
  func_0x0c0ae7f4(auStack_138);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c641ae8,0x2c640109,0x2c6465cd,iVar1);
  }
  return iVar1 != 0;
}


