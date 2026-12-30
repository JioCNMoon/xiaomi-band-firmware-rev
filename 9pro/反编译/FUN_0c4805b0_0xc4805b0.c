// FUN_0c4805b0 @ 0xc4805b0  (thumb)

void FUN_0c4805b0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 auStack_2b4 [2];
  undefined1 auStack_2ac [53];
  undefined1 auStack_277 [95];
  undefined4 uStack_218;
  undefined1 auStack_214 [252];
  uint uStack_118;
  uint auStack_114 [63];
  
  uStack_218 = 0;
  func_0x0c4349c0(auStack_214,0,0xfb);
  func_0x0c4349c0(param_1,0,0x148);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c79d5ee,&uStack_118,0x2c79d5e9);
  uVar1 = func_0x0c434888(&uStack_118);
  if (uVar1 < 0x22) {
    puVar4 = &uStack_118;
  }
  else {
    puVar4 = (uint *)0x2c79d5e9;
  }
  FUN_0c0669b4(param_1,puVar4);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c79d610,&uStack_118,0x2c79d5ff);
  uVar1 = func_0x0c434888(&uStack_118);
  if (uVar1 < 0x22) {
    puVar4 = &uStack_118;
  }
  else {
    puVar4 = (uint *)0x2c79d5ff;
  }
  FUN_0c0669b4(param_1 + 0x21,puVar4);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c79d628,&uStack_118,0x2c79bcc6);
  uVar1 = func_0x0c434888(&uStack_118);
  if (uVar1 < 0x22) {
    puVar4 = &uStack_118;
  }
  else {
    puVar4 = (uint *)0x2c79bcc6;
  }
  FUN_0c0669b4(param_1 + 0x42,puVar4);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c79d639,&uStack_118,0x2c640ecf);
  uVar1 = func_0x0c434888(&uStack_118);
  if (uVar1 < 0x22) {
    puVar4 = &uStack_118;
  }
  else {
    puVar4 = (uint *)0x2c640ecf;
  }
  FUN_0c0669b4(param_1 + 99,puVar4);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c79d649,&uStack_118,0x2c6ea51d);
  uVar1 = func_0x0c434888(&uStack_118);
  if (uVar1 < 0x22) {
    puVar4 = &uStack_118;
  }
  else {
    puVar4 = (uint *)0x2c6ea51d;
  }
  FUN_0c0669b4(param_1 + 0xc6,puVar4);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c79d65c,&uStack_118,0x2c6af565);
  uVar1 = func_0x0c434888(&uStack_118);
  if (uVar1 < 0x22) {
    puVar4 = &uStack_118;
  }
  else {
    puVar4 = (uint *)0x2c6af565;
  }
  FUN_0c0669b4(param_1 + 0xe7,puVar4);
  uVar2 = FUN_0c41d95c(0x2c79d66d,0xa0300);
  *(undefined4 *)(param_1 + 0x130) = uVar2;
  FUN_0c41d7c0(0x2c79d685,&uStack_218,0x2c656166);
  uVar6 = FUN_0c066578(&uStack_218,0);
  *(undefined8 *)(param_1 + 0x140) = uVar6;
  uVar2 = FUN_0c41d95c(0x2c79d6a5,0);
  *(undefined4 *)(param_1 + 300) = uVar2;
  uVar2 = FUN_0c41d95c(0x2c79d6c3,0);
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  uVar1 = FUN_0c0683b0(auStack_2ac);
  if (uVar1 != 0) {
    return;
  }
  FUN_0c068350(param_1 + 0x84,0x21,0x2c64bb12,auStack_2ac);
  FUN_0c068350(param_1 + 0xa5,0x21,0x2c64bb12,auStack_277);
  iVar5 = param_1 + 0x108;
  uStack_118 = uVar1;
  func_0x0c4349c0(auStack_114,0,0xfb);
  FUN_0c41d7c0(0x2c639d87,&uStack_118,0x2c77e073);
  FUN_0c0669c8(iVar5,&uStack_118,0x21);
  uVar2 = func_0x0c434888(iVar5);
  iVar3 = FUN_0c090770(0x2c62918f,iVar5,uVar2,&uStack_2bc);
  if (iVar3 == 0) {
    FUN_0c090836(uStack_2bc,uStack_2b8,auStack_2b4);
    FUN_0c0675c0(iVar5,auStack_2b4[0],0x20);
    *(undefined1 *)(param_1 + 0x128) = 0;
    FUN_0c070790(uStack_2bc);
    FUN_0c070790(auStack_2b4[0]);
  }
  uStack_118 = 0;
  auStack_114[0] = 0;
  iVar3 = clearExcept(0x2c6242d6,3);
  if (iVar3 < 0) {
    iVar5 = nfc_bridge_stack_msgq_init();
  }
  else {
    iVar5 = FUN_0c2fe1b4(iVar3,0x2801,&uStack_118);
    if (iVar5 == 0) {
      FUN_0c2fdba4(iVar3);
      goto LAB_0c480844;
    }
  }
  if (iVar5 < 0) {
    return;
  }
LAB_0c480844:
  *(uint *)(param_1 + 0x134) = uStack_118 >> 0x10;
  *(uint *)(param_1 + 0x138) = auStack_114[0] & 0xffff;
  iVar3 = *(int *)(param_1 + 300);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 300) = iVar3;
  return;
}


