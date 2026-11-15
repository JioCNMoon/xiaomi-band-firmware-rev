//  @ 0xc2b7928  (thumb)

void FUN_0c2b7928(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(unaff_r7 + 0x48) = param_2;
  func_0x0c4349c0(unaff_r7 + 0x4c);
  uVar1 = func_0x0c0645fa(0x2c6d450b,0x2c6d44fc);
  func_0x0c068350(unaff_r7 + 8,0x20,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d4527,0x2c6d4519);
  func_0x0c068350(unaff_r7 + 0x28,0x20,uVar1);
  uVar1 = func_0x0c0645e0(0x2c6d5ea9);
  func_0x0c068350(unaff_r7 + 0x48,0x80,uVar1,unaff_r7 + 8);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r5 + 0x14),unaff_r7 + 0x48);
  uVar1 = FUN_0c2ac7c0();
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  func_0x0c434002(uVar1,0);
  func_0x0c43401c(*(undefined4 *)(unaff_r5 + 0x10),8);
  func_0x0c1baf58(*(undefined4 *)(unaff_r5 + 0x10),0x148,0x26);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x10),0,0,0x4c);
  iVar2 = *(int *)(unaff_r5 + 0x10);
  *(undefined1 *)(iVar2 + 0x24) = 1;
  *(undefined4 *)(iVar2 + 0x28) = 0x200cf4b4;
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c1debbc();
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x20) = uVar1;
  func_0x0c1c30aa(*(undefined4 *)(iVar2 + 0x20),0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x20);
  uVar1 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar4,uVar1,0);
  func_0x0c1c303a(*(undefined4 *)(*unaff_r4 + 0x20),0xff6a5dff,0);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x20),1,8,0x80);
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c1debbc();
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  func_0x0c1c30aa(*(undefined4 *)(iVar2 + 0x24),0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x24);
  uVar1 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar4,uVar1,0);
  func_0x0c1c303a(*(undefined4 *)(*unaff_r4 + 0x24),0xff6a5dff,0);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x24),1,0xff,0x80);
  *(undefined4 *)(unaff_r7 + 0x48) = uRam200cf4b8;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  iVar2 = func_0x0c06e718(unaff_r7 + 0x48);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar2 + 4);
  func_0x0c06b0e8(6,0x2c6d5ec4,0x2c6d5e44,0x2c6d74a2);
  iVar2 = *unaff_r4;
  func_0x0c1e4450(*(undefined4 *)(iVar2 + 0x20),0x2c6bc2c8,*(undefined4 *)(iVar2 + 100),
                  *(undefined4 *)(iVar2 + 0x60));
  *(undefined4 *)(unaff_r7 + 0x48) = uRam200cf4bc;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  iVar2 = func_0x0c06e718(unaff_r7 + 0x48);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar2 + 4);
  func_0x0c06b0e8(6,0x2c6d5edf,0x2c6d5e44,0x2c6d74a2);
  iVar2 = *unaff_r4;
  func_0x0c1e4450(*(undefined4 *)(iVar2 + 0x24),0x2c6bc2c8,*(undefined4 *)(iVar2 + 0x90),
                  *(undefined4 *)(iVar2 + 0x8c));
  iVar2 = 0;
  for (iVar3 = 0; iVar3 != iRam200cf5c4; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(iVar3 * 0x1c + iRam200cf5c8 + 4) + iVar2;
  }
  iVar3 = *unaff_r4;
  uVar1 = FUN_0c2b1f7c(*(undefined4 *)(iVar3 + 4),0,iVar2);
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c1debbc(*(undefined4 *)(iVar3 + 4));
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x28) = uVar1;
  func_0x0c1b913a(*(undefined4 *)(iVar2 + 0x28),0x130);
  func_0x0c1c308a(*(undefined4 *)(*unaff_r4 + 0x28),2,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar1 = func_0x0c2f3b20(0x200c90a0);
  func_0x0c1c305a(uVar4,uVar1,0);
  func_0x0c1c303a(*(undefined4 *)(*unaff_r4 + 0x28),0xff666666,0);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x28),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  *(undefined4 *)(unaff_r7 + 0x28) = uRam200cf4bc;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  iVar2 = func_0x0c06e718(unaff_r7 + 0x28);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  func_0x0c4349c0(unaff_r7 + 0x4c,0,0xfc);
  uVar1 = func_0x0c0645e0(0x2c6d472f);
  func_0x0c068350(unaff_r7 + 0x48,0x100,uVar1,*(undefined4 *)(*unaff_r4 + 0x38));
  func_0x0c1e3e08(*(undefined4 *)(*unaff_r4 + 0x28),unaff_r7 + 0x48);
  if (*(int *)(unaff_r7 + 4) != 0) {
    func_0x0c06b0e8(6,0x2c6d1781,0x2c6d5ef8,0x2c6d754b);
    func_0x0c3c86a4();
  }
  return;
}


