// FUN_0c4f9494 @ 0xc4f9494  (thumb)

void FUN_0c4f9494(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5)

{
  uint uStack_178;
  byte abStack_168 [68];
  byte abStack_124 [68];
  undefined1 auStack_e0 [196];
  int iStack_1c;
  
  abStack_124[0] = 0;
  abStack_124[1] = 0;
  abStack_124[2] = 0;
  abStack_124[3] = 0;
  func_0x0c4349c0(abStack_124 + 4,0,0x3d);
  abStack_168[0] = 0;
  abStack_168[1] = 0;
  abStack_168[2] = 0;
  abStack_168[3] = 0;
  func_0x0c4349c0(abStack_168 + 4,0,0x3d);
  uStack_178 = param_4;
  if (0x40 < param_4) {
    finish_binding_handler(auStack_e0);
    FUN_0c4e7920(auStack_e0,param_3,param_4,0);
    deviceCertificate(param_3,auStack_e0);
    uStack_178 = 0x14;
  }
  func_0x0c4349c0(abStack_124,0,0x41);
  func_0x0c4349c0(abStack_168,0,0x41);
  func_0x0c4349f0(abStack_124,param_3,uStack_178);
  func_0x0c4349f0(abStack_168,param_3,uStack_178);
  for (iStack_1c = 0; iStack_1c < 0x40; iStack_1c = iStack_1c + 1) {
    abStack_124[iStack_1c] = abStack_124[iStack_1c] ^ 0x36;
    abStack_168[iStack_1c] = abStack_168[iStack_1c] ^ 0x5c;
  }
  finish_binding_handler(auStack_e0);
  FUN_0c4e7920(auStack_e0,abStack_124,0x40,0);
  FUN_0c4e7920(auStack_e0,param_1,param_2,0);
  deviceCertificate(param_5,auStack_e0);
  finish_binding_handler(auStack_e0);
  FUN_0c4e7920(auStack_e0,abStack_168,0x40,0);
  FUN_0c4e7920(auStack_e0,param_5,0x14,0);
  deviceCertificate(param_5,auStack_e0);
  return;
}


