//  @ 0xc2c1fc4  (thumb)

void FUN_0c2c1fc4(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c3b6610(*(undefined4 *)(in_r3 + 0x40),&UNK_0c3432a9);
  iVar1 = func_0x0c1baf34(*(undefined4 *)(*unaff_r4 + 0x40));
  if (iVar1 == 1) {
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x40),uVar2,0xfffffff1,0xef);
  iVar3 = *unaff_r4;
  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x10) = 1;
  uVar2 = func_0x0c1debbc();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  func_0x0c1b913a(*(undefined4 *)(iVar1 + 0x30),0x130);
  func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + 0x30));
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar4,uVar2);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar2 = func_0x0c0645e0(0x2c6d8a7f);
  func_0x0c1e3e08(uVar4,uVar2);
  iVar3 = *unaff_r4;
  uVar2 = func_0x0c1debbc();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  func_0x0c1b913a(*(undefined4 *)(iVar1 + 0x1c),0x130);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x1c);
  uVar2 = func_0x0c2f3b20(0x200c9c9c);
  func_0x0c1c305a(uVar4,uVar2);
  func_0x0c1c303a(*(undefined4 *)(*unaff_r4 + 0x1c),0xff666666);
  func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + 0x1c));
  func_0x0c1e44d8(*(undefined4 *)(*unaff_r4 + 0x1c),3);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe4);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,0x168);
  func_0x0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  FUN_0c2bc188(2);
  uRam200cf81c = 1;
  FUN_0c2c0858();
  return;
}


