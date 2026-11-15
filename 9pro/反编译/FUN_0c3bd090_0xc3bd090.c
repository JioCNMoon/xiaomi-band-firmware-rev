//  @ 0xc3bd090  (thumb)

void FUN_0c3bd090(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + -0x70) = param_3;
  *(undefined4 *)(unaff_r7 + -0x6c) = param_4;
  *(undefined4 *)(unaff_r7 + -0x68) = unaff_r5;
  *(undefined4 **)(unaff_r7 + -100) = (undefined4 *)(unaff_r7 + -0x70);
  *(undefined4 *)(unaff_r6 + 0x24) = unaff_r5;
  *(undefined4 *)(param_2 + 0x2c) = 1;
  *(undefined4 *)(param_2 + 0x30) = 0;
  func_0x0c1c96c0(param_2);
  func_0x0c1c96dc(param_2,0,2,0);
  func_0x0c1c2f4a(param_2,0xff,0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(param_2,uVar1,0);
  func_0x0c44f0f4(param_2,0xff);
  func_0x0c1c2faa(param_2,0,0);
  func_0x0c1c309a(param_2,0,0);
  func_0x0c1f0074(param_2,0,0);
  uVar1 = func_0x0c1bf09c(param_2);
  func_0x0c1c2f4a(uVar1,0xff,0);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar1,uVar2,0);
  func_0x0c44f0f4(uVar1,0xff);
  func_0x0c1c2faa(uVar1,0,0);
  func_0x0c1c309a(uVar1,0,0);
  func_0x0c1f0074(uVar1,0,0);
  func_0x0c1baf58(uVar1,0x2064,0x27d1);
  uVar2 = func_0x0c1debbc(uVar1);
  uVar1 = func_0x0c3c86e4(uVar1);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  uVar3 = func_0x0c3c8430(param_2);
  func_0x0c1bbaba(param_2,8);
  func_0x0c1bbaba(param_2,0x10);
  iVar4 = func_0x0c1baf34(param_2,0);
  if (iVar4 == 1) {
    func_0x0c1bafe2(uVar2,8,0,0);
    uVar5 = 7;
  }
  else {
    func_0x0c1bafe2(uVar2,7,0,0);
    uVar5 = 8;
  }
  func_0x0c1bafe2(uVar1,uVar5,0,0);
  func_0x0c1e44d8(uVar2,3);
  func_0x0c1dbc78(uVar3,0,100);
  func_0x0c1baf58(uVar3,0x2064,0x12);
  return;
}


