// FUN_0cb1cb60 @ 0xcb1cb60  (thumb)

uint FUN_0cb1cb60(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_ec [32];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [128];
  undefined4 uStack_38;
  char acStack_34 [24];
  
  acStack_34[0] = '\0';
  acStack_34[1] = '\0';
  acStack_34[2] = '\0';
  acStack_34[3] = '\0';
  acStack_34[4] = '\0';
  acStack_34[5] = '\0';
  acStack_34[6] = '\0';
  acStack_34[7] = '\0';
  acStack_34[8] = '\0';
  acStack_34[9] = '\0';
  acStack_34[10] = '\0';
  acStack_34[0xb] = '\0';
  acStack_34[0xc] = '\0';
  acStack_34[0xd] = '\0';
  acStack_34[0xe] = '\0';
  acStack_34[0xf] = '\0';
  acStack_34[0x10] = '\0';
  acStack_34[0x11] = '\0';
  uStack_38 = 0x12;
  uVar1 = FUN_0cb2a1b8(acStack_34,&uStack_38);
  if (uVar1 == 0) {
    for (; uVar1 < 0x12; uVar1 = uVar1 + 1) {
      if ((byte)(acStack_34[uVar1] + 0x9fU) < 0x1a) {
        acStack_34[uVar1] = acStack_34[uVar1] + -0x20;
      }
    }
    func_0x0cbbb510(auStack_b8,0,0x80);
    uStack_bc = 0x80;
    FUN_0cb2a4d8(auStack_b8,&uStack_bc);
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uVar1 = FUN_0cb1c1c8(&uStack_cc);
    if (uVar1 == 0) {
      func_0x0cbbb510(auStack_ec,0,0x20);
      FUN_0cb1c284(param_1,auStack_ec,0x20);
      FUN_0ca46938(param_2,*param_3,0x2cd12b98,&uStack_cc,2,acStack_34,auStack_b8,auStack_ec);
      uVar2 = func_0x0cbbb1f8(param_2);
      *param_3 = uVar2;
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce929bc,0x55,0x2cd12b68);
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce929bc,0x4a,0x2cd12b34);
  }
  return uVar1;
}


