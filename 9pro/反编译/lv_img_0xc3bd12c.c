// lv_img @ 0xc3bd12c  (thumb)

void lv_img(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  
  func_0x0c1c309a();
  func_0x0c1f0074();
  func_0x0c1baf58();
  uVar1 = func_0x0c1debbc();
  uVar2 = func_0x0c3c86e4();
  *(undefined4 *)(unaff_r5 + 0x24) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x28) = uVar2;
  uVar3 = func_0x0c3c8430();
  func_0x0c1bbaba();
  func_0x0c1bbaba();
  iVar4 = func_0x0c1baf34();
  if (iVar4 == 1) {
    func_0x0c1bafe2(uVar1,8);
    uVar5 = 7;
  }
  else {
    func_0x0c1bafe2(uVar1,7);
    uVar5 = 8;
  }
  func_0x0c1bafe2(uVar2,uVar5);
  func_0x0c1e44d8(uVar1,3);
  func_0x0c1dbc78(uVar3,0,100);
  func_0x0c1baf58(uVar3,0x2064,0x12);
  return;
}


