//  @ 0xc237d10  (thumb)

void FUN_0c237d10(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    uVar6 = 0x2c75d22a;
LAB_0c237d20:
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a82c0,uVar6);
    return;
  }
  if (param_2 == 0) {
    uVar6 = 0x2c6d85bb;
    goto LAB_0c237d20;
  }
  iVar1 = func_0x0c1bef90(0x2c6a8a68,param_1);
  func_0x0c1be908();
  *(uint *)(iVar1 + 0x28) = *(byte *)(param_2 + 0x18) & 3;
  *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfc | 1;
  *(int *)(iVar1 + 0x24) = param_2;
  *(undefined1 *)(iVar1 + 0x40) = 0;
  piVar2 = (int *)func_0x0c1d7e00(0x200a4698);
  *piVar2 = iVar1;
  uVar6 = func_0x0c1c13a8();
  func_0x0c1c2f3a(iVar1,uVar6,0);
  func_0x0c1c2f4a(iVar1,0xff,0);
  func_0x0c0645e0(0x2c6a4ef4);
  iVar3 = func_0x0c0645e0(0x2c6a515c);
  iVar4 = func_0x0c0645e0(0x2c6a5173);
  uVar6 = func_0x0c1bf09c(iVar1);
  *(undefined4 *)(iVar1 + 0x2c) = uVar6;
  func_0x0c1baf58(uVar6,0x150,0x1e0);
  func_0x0c1f0074(*(undefined4 *)(iVar1 + 0x2c),0,0);
  func_0x0c1be9ee(*(undefined4 *)(iVar1 + 0x2c),0);
  func_0x0c1c2f4a(*(undefined4 *)(iVar1 + 0x2c),0,0);
  func_0x0c1c2faa(*(undefined4 *)(iVar1 + 0x2c),0,0);
  uVar6 = func_0x0c1deba0(*(undefined4 *)(iVar1 + 0x2c));
  *(undefined4 *)(iVar1 + 0x30) = uVar6;
  func_0x0c1e17d8(uVar6,0x2c6a5189);
  if (iVar3 == 0) {
    uVar6 = 0x2c6a51b0;
  }
  else {
    if (iVar4 != 0) {
      uVar6 = func_0x0c1debbc(*(undefined4 *)(iVar1 + 0x2c));
      uVar5 = func_0x0c2f3b20(0x200c90a8);
      func_0x0c1c305a(uVar6,uVar5,0);
      func_0x0c1baf58(uVar6,0x130,0x27d1);
      func_0x0c1e3e08(uVar6,iVar3);
      func_0x0c1e44d8(uVar6,1);
      func_0x0c1c308a(uVar6,2,0);
      *(undefined4 *)(iVar1 + 0x34) = uVar6;
      uVar6 = func_0x0c1debbc(*(undefined4 *)(iVar1 + 0x2c));
      func_0x0c2eee14(uVar6,0x200c9cac,0xff,0);
      func_0x0c1c303a(uVar6,0xff999999,0);
      func_0x0c1baf58(uVar6,0x130,0x27d1);
      func_0x0c1e3e08(uVar6,iVar4);
      func_0x0c1e44d8(uVar6,1);
      func_0x0c1c308a(uVar6,2,0);
      *(undefined4 *)(iVar1 + 0x38) = uVar6;
      goto LAB_0c237df6;
    }
    uVar6 = 0x2c6a51b9;
  }
  func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8186,uVar6);
LAB_0c237df6:
  uVar6 = FUN_0c237230(iVar1,0,0,0,2);
  *(undefined4 *)(iVar1 + 0x3c) = uVar6;
  func_0x0c1baf58(uVar6,0x144,0x50);
  func_0x0c1bba44(uVar6,2);
  func_0x0c1c1158(uVar6,&UNK_0c2b673d,7,0);
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x30),2,0,0x44);
  func_0x0c1bc8b8(*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x30),0xe,0,0x1c);
  func_0x0c1bc8b8(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x34),0xe,0,4);
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x3c),5,0,0xfffffffc);
  func_0x0c06b0e8(6,0x2c6a51c1,0x2c6a5183,0x2c6a8638);
  return;
}


