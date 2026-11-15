//  @ 0xc2c28bc  (thumb)

void FUN_0c2c28bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r7;
  
  if (param_1 == 1) {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x40),uVar1,0xfffffff1,0xef);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x10) = 1;
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x30) = uVar1;
  func_0x0c1b913a(uVar1,0x130);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar4,uVar1,0);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = func_0x0c0645e0(0x2c6d8a7f);
  func_0x0c1e3e08(uVar4,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),2,0,0xe4);
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  func_0x0c1b913a(uVar1,0x130);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
  uVar1 = func_0x0c2f3b20(0x200c9c9c);
  func_0x0c1c305a(uVar4,uVar1,0);
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x1c),0xff666666,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x1c),2,0,0x168);
  func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x1c),3);
  FUN_0c2c0b04(*unaff_r5);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar3 = *unaff_r5;
  func_0x0c429208(unaff_r7 + 0x1c);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar1 = 0x2c6d8c5d;
      uVar5 = *(uint *)(iRam200cf8e4 + 0x18);
    }
    else {
      if (iVar2 != 2) {
        func_0x0c06b0e8(4,0x2c6d8c76,0x2c6e44b8,0x2c6d9aed);
        goto LAB_0c2c239a;
      }
      uVar1 = 0x2c6d8c6a;
      uVar5 = *(uint *)(iRam200cf8ec + 0x18);
    }
    uVar1 = func_0x0c0645e0(uVar1);
    *(undefined4 *)(iVar3 + 0x20) = uVar1;
    if ((uRam200c9327 == 0 && (uVar5 <= uRam200c9323) <= uRam200c9327) &&
       (*(int *)(*unaff_r5 + 0x1c) != 0)) {
      uRam200c932b = 1;
      *(undefined1 *)(iVar3 + 0x24) = 1;
      func_0x0c1c303a(*(undefined4 *)(iVar3 + 0x1c),0xffff2750,0);
      func_0x0c1c304a(*(undefined4 *)(iVar3 + 0x1c),0xff,0);
      func_0x0c1e3e08(*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
      func_0x0c1c308a(*(undefined4 *)(iVar3 + 0x1c),0);
    }
  }
LAB_0c2c239a:
  FUN_0c2c0750();
  if (iRam200cf800 == 0) {
    iRam200cf800 = func_0x0c1da288(&UNK_0c343cd1,1000);
    func_0x0c06b0e8(6,0x2c6d8c8f,0x2c6e44b8,0x2c6d9f4f);
  }
  return;
}


