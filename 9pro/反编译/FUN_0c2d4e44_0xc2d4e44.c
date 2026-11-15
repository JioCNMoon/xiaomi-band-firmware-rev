//  @ 0xc2d4e44  (thumb)

int FUN_0c2d4e44(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_3 * 2) = unaff_r5;
  func_0x0c1bc880();
  iVar1 = FUN_0c2cd078(iRam200d01b0,param_2);
  iVar2 = func_0x0c1bef90(0x2c6e192c,param_1);
  func_0x0c1be908();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6e089a,0x2c6e4987,0x2c6e0e89,param_4);
  }
  else {
    func_0x0c2d5fc4(iVar2);
    uVar3 = func_0x0c1bf09c(iVar2);
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    func_0x0c1baf58(uVar3,0x44,0x40);
    func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x34),7,0);
    func_0x0c1c2f4a(*(undefined4 *)(iVar2 + 0x34),0);
    func_0x0c1c2faa(*(undefined4 *)(iVar2 + 0x34),0);
    uVar3 = func_0x0c1d8e0c(iVar2);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    func_0x0c1baf58(uVar3,0x30);
    func_0x0c1c2f4a(*(undefined4 *)(iVar2 + 0x30),0);
    func_0x0c1bbaba(*(undefined4 *)(iVar2 + 0x30),2);
    if (iRam200d01b0 == 0) {
      uVar3 = 0x2c6dd05b;
    }
    else {
      uVar3 = 0x2c6dd07e;
    }
    func_0x0c3bda96(*(undefined4 *)(iVar2 + 0x30),uVar3);
    func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x30),7,0xc,0);
    func_0x0c1c1158(*(undefined4 *)(iVar2 + 0x34),&UNK_0c354a59,7,param_2);
    FUN_0c2cd1f4(iVar2,iVar1 + 8);
    if (*(short *)(iVar1 + 0x30) != 0) {
      FUN_0c2cd2d0(iVar2,iVar1 + 8);
    }
    if (*(char *)(iVar1 + 0x14) != '\x0f') {
      func_0x0c2d5c80(iVar2,iVar1);
    }
    uVar3 = func_0x0c1bf09c(iVar2);
    *(undefined4 *)(iVar2 + 0x28) = uVar3;
    func_0x0c1bafe2(uVar3,7,0x44,0);
    func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x28),1,0x27d1);
    func_0x0c1c2f3a(*(undefined4 *)(iVar2 + 0x28),0xff333333,0);
    func_0x0c1c2f4a(*(undefined4 *)(iVar2 + 0x28),0xff,0);
    func_0x0c1c2faa(*(undefined4 *)(iVar2 + 0x28),0);
    func_0x0c2d5fc4(iVar2);
    func_0x0c1bba44(iVar2,2);
    func_0x0c1bbaba(iVar2,0x10);
    if (*(short *)(iVar1 + 0x30) == 0) {
      puVar4 = &UNK_0c34fae1;
    }
    else {
      puVar4 = &UNK_0c34c789;
    }
    func_0x0c1c1158(iVar2,puVar4,7,param_2);
    func_0x0c1f0074(iVar2,0);
  }
  return iVar2;
}


