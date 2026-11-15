//  @ 0xc26fa7c  (thumb)

void FUN_0c26fa7c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined4 *unaff_r6;
  ushort unaff_r8;
  longlong lVar6;
  
  *(short *)(unaff_r4 + 0x3c) = (short)unaff_r4;
  *(undefined2 *)(param_1 + 0x3e) = param_4;
  *(undefined2 *)(unaff_r4 + 0x3e) = unaff_r5;
  lVar6 = func_0x0c2606ac(10);
  if ((lVar6 == 7) || (lVar6 = func_0x0c2606ac(7), lVar6 == 0)) {
    func_0x0c06b0e8(6,0x2c6b880f,0x2c6bf31a,0x2c6b91b7);
    return;
  }
  uVar1 = func_0x0c2606ac(10);
  uVar2 = func_0x0c258888(uVar1);
  if (uVar2 < 9) {
    uVar5 = (ushort)*(byte *)(uVar2 + 0x2c6b3728);
  }
  else {
    uVar5 = 1;
  }
  if (unaff_r8 != uVar5) {
    return;
  }
  func_0x0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7);
  uVar3 = func_0x0c3c8430();
  func_0x0c1baf58(uVar3,0x130,8);
  func_0x0c1c309a(uVar3,100,0);
  func_0x0c1c2f4a(uVar3,0x4c,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar3,uVar4,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar3,uVar4,0x20000);
  func_0x0c1dbc78(uVar3,0,100);
  func_0x0c1c1158(uVar3,&UNK_0c2e7ced,0x23,0);
  func_0x0c25d938(uVar3,0x60,&UNK_0c2ebf01,uRam200cd90c);
  *unaff_r6 = uVar3;
  func_0x0c1bc8b8(uVar3);
  return;
}


