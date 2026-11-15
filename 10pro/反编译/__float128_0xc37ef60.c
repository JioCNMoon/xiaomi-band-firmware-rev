// __float128 @ 0xc37ef60  (FUN_0c3a2658)

void __float128(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_f4 [32];
  undefined3 uStack_d4;
  undefined1 uStack_d1;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined4 uStack_c8;
  byte bStack_c2;
  byte bStack_c1;
  undefined1 uStack_c0;
  byte bStack_bf;
  undefined1 auStack_94 [64];
  undefined4 auStack_54 [6];
  undefined4 auStack_3c [2];
  byte bStack_34;
  byte bStack_30;
  undefined1 uStack_2c;
  uint uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  char cStack_14;
  
  auStack_54[0] = 0;
  uVar1 = func_0x0c22965c(0x2cd464f4,0,auStack_54,1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  store_demo(param_1,0x2cd4641c,0,0,0);
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  uVar4 = 1000;
  uVar5 = 0;
  uVar7 = 2;
  uVar6 = 0;
  uVar1 = func_0x0c360f10(param_1);
  *(undefined4 *)(param_1 + 0x32c) = uVar1;
  func_0x0c31adb0(0x2cb736f4,auStack_f4,0x2cb3f80c,uVar1,uVar4,uVar5,uVar6,uVar7);
  iVar2 = func_0x0c12bcd8(auStack_f4);
  if (iVar2 == 1) {
    *(undefined1 *)(param_1 + 0x5f) = 1;
  }
  else if (*(char *)(param_1 + 0x5f) == '\0') goto LAB_0c37efd4;
  uVar6 = 1;
  uVar7 = 4;
  uVar1 = func_0x0c360f10(param_1);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
LAB_0c37efd4:
  func_0x0c4c8980(auStack_3c,0,0x2c);
  func_0x0c4c8980(&uStack_d4,0,0x40);
  func_0x0c130bd8(auStack_54,0x2cb7cdb8,0x18);
  func_0x0c36f73c(uRam200cc588,&UNK_0c43fcc5,auStack_54,1);
  func_0x0c130bd8(auStack_54,0x2cbb0254,0x18);
  func_0x0c36f73c(uRam200cc588,&UNK_0c43fcc5,auStack_54,1);
  func_0x0c130bd8(auStack_54,0x2cb71918,0x18);
  func_0x0c36f73c(uRam200cc588,&UNK_0c43fcc5,auStack_54,1);
  func_0x0c130bd8(auStack_54,0x2cb76580,0x18);
  func_0x0c36f73c(0x2cb71bbc,&UNK_0c43fcc5,auStack_54,1);
  uVar3 = uStack_24;
  func_0x0c130d20(6,0x2cb74818,0x2cb71b50,0x2cb7480c,cStack_14,uStack_24);
  if (cStack_14 != '\0') {
    _uStack_d4 = CONCAT13(uStack_20,(int3)uStack_24);
    uStack_d0 = uStack_1c;
    uStack_c8 = auStack_3c[0];
    bStack_c1 = bStack_34;
    bStack_c2 = bStack_30;
    uStack_c0 = uStack_2c;
    uStack_cc = 0;
    bStack_bf = 1;
    func_0x0c601a4c(&uStack_d4);
    uVar7 = (uint)bStack_bf;
    uVar6 = (uint)bStack_c1;
    uVar3 = (uint)bStack_c2;
    func_0x0c130d20(6,0x2cb74830,0x2cb71b50,0x2cb7480c,uStack_c0,uVar3,uVar6,uVar7);
  }
  func_0x0c4c8980(auStack_94,0,0x40);
  func_0x0c31adb0(0x2cb7484c,auStack_94,0x2cb88ea8);
  func_0x0c130d20(6,0x2cb74858,0x2cb71b50,0x2cb7480c,auStack_94,uVar3,uVar6,uVar7);
  uRam2010af64 = func_0x0c12c1a0(auStack_94,0,10);
  return;
}


