// FUN_0c499fec @ 0xc499fec  (thumb)

undefined4 FUN_0c499fec(uint param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int aiStack_24 [2];
  
  uVar1 = func_0x0c4349d0();
  uVar5 = param_1 & 1;
  if (uVar5 != 0) {
    param_3 = 0;
    param_4 = 0x200e3198;
  }
  if (uVar5 != 0) {
    *(undefined1 *)(param_4 + 1) = param_3;
  }
  param_1 = param_1 & 2;
  if (param_1 != 0) {
    param_3 = 0;
    param_4 = 0x200e3198;
  }
  if (param_1 != 0) {
    *(undefined1 *)(param_4 + 2) = param_3;
  }
  func_0x0c434630(0x42,0x2c7a21cc,0x2c7a240e,0x368);
  while( true ) {
    aiStack_24[0] = 0;
    if (uVar5 != 0) {
      FUN_0c0649fe(0x200e31a4,aiStack_24);
    }
    if (param_1 != 0) {
      FUN_0c0649fe(0x200e31b0,aiStack_24);
    }
    if (aiStack_24[0] != 0) break;
    iVar2 = aiStack_24[0];
    func_0x0c434630(0x43,0x2c7a21f9,0x2c7a240e,0x36b,0);
    if (uVar5 != 0) {
      FUN_0c03caf8(0x200e31a4);
    }
    if (param_1 != 0) {
      FUN_0c03caf8(0x200e31b0);
    }
    func_0x0c434630(0x41,0x2c7a2226,uRam200e31c0,0x200e31c0,iVar2);
    func_0x0c434630(0x41,0x2c7a2245,uRam200e31cc);
  }
  if (cRam200e3199 == '\0' && cRam200e319a == '\0') {
    FUN_0c4a4200(10);
    func_0x0c434630(0x42,0x2c7a2265,0x2c7a23ff,0x2c0);
    func_0x0c434600(0xe,0);
    uRam200e3198 = 0;
  }
  if (uVar5 == 0) {
LAB_0c49a12c:
    if (param_1 == 0) {
      if (uVar5 == 0) goto LAB_0c49a166;
      goto LAB_0c49a090;
    }
    iVar2 = FUN_0c499a70();
    if (iVar2 == 0) {
      uVar4 = 0x2d3;
      uVar3 = 0x2c7a233c;
    }
    else {
      uVar4 = 0x2d0;
      uVar3 = 0x2c7a2307;
    }
    func_0x0c434630(0x42,uVar3,0x2c7a23ff,uVar4);
    if (uVar5 != 0) goto LAB_0c49a090;
    if (param_1 == 0) goto LAB_0c49a166;
LAB_0c49a09a:
    FUN_0c03bfe0(0x200e31b0);
    if (uVar5 != 0) goto LAB_0c49a158;
LAB_0c49a0a4:
    uRam200e31a0 = 0;
    if (uVar5 != 0) goto LAB_0c49a0ac;
    if (param_1 == 0) goto LAB_0c49a166;
LAB_0c49a0bc:
    FUN_0c070790(uRam200e31c4);
    uRam200e31c4 = 0;
    if (uVar5 != 0) goto LAB_0c49a178;
  }
  else {
    iVar2 = FUN_0c499934();
    if (iVar2 == 0) {
      func_0x0c434630(0x42,0x2c7a22d5,0x2c7a23ff,0x2cc);
      goto LAB_0c49a12c;
    }
    func_0x0c434630(0x42,0x2c7a22a0,0x2c7a23ff,0x2c9);
LAB_0c49a090:
    FUN_0c03bfe0(0x200e31a4);
    if (param_1 != 0) goto LAB_0c49a09a;
    if (uVar5 == 0) goto LAB_0c49a166;
LAB_0c49a158:
    uRam200e319c = 0;
    if (param_1 != 0) goto LAB_0c49a0a4;
LAB_0c49a0ac:
    FUN_0c070790(uRam200e31c8);
    uRam200e31c8 = 0;
    if (param_1 != 0) goto LAB_0c49a0bc;
    if (uVar5 == 0) goto LAB_0c49a166;
LAB_0c49a178:
    FUN_0c070790(uRam200e318c);
    FUN_0c070790(uRam200e3194);
    uRam200e318c = 0;
    uRam200e3194 = 0;
    if (param_1 == 0) goto LAB_0c49a166;
  }
  FUN_0c070790(uRam200e3188);
  FUN_0c070790(uRam200e3190);
  uRam200e3188 = 0;
  uRam200e3190 = 0;
LAB_0c49a166:
  func_0x0c4347c8(uVar1);
  return 0;
}


