// FUN_0c81438c @ 0xc81438c  (thumb)

void FUN_0c81438c(int param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2ccada94,0x2ccac298,0x2cdeb684);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccac298,0x2cdeb684);
    return;
  }
  iVar1 = func_0x0c596660(0x2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb684,0x2cc52434);
    return;
  }
  func_0x0c595e00(iVar1,0,0x2c);
  *(int *)(param_1 + 0x44) = iVar1;
  *(int *)(iVar1 + 4) = param_2;
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_30,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  iVar2 = FUN_0c811038();
  *(int *)(iVar1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccacfd4,0x2ccac298,0x2cdeb684);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccacff4,0x2ccac298,0x2cdeb684);
  if (param_3 == (char *)0x0) {
    cVar5 = '\x01';
    uVar4 = 0x2cc1cdd0;
  }
  else {
    cVar5 = *param_3;
    uVar4 = 0x2ccada8c;
    if (cVar5 == '\x01') {
      uVar4 = 0x2cc1cdd0;
    }
  }
  *(char *)(iVar1 + 0x28) = cVar5;
  FUN_0ca4ef40(6,0,0x2ccadab4,0x2ccac298,0x2cdeb684,cVar5,uVar4);
  func_0x0c5975c0(param_2,0);
  func_0x0c595bc8(param_2,0);
  func_0x0c596568(param_2,0);
  func_0x0c595d88(param_2,0);
  if (*(char *)(iVar1 + 0x28) == '\x01') {
    uVar4 = 0x2ccada4c;
  }
  else {
    uVar4 = 0x2ccada64;
  }
  uVar4 = FUN_0ca41974(uVar4);
  uVar4 = FUN_0c5f96d8(param_2,uVar4,1,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar4;
  uVar4 = func_0x0c595bb0(param_2);
  func_0x0c597388();
  func_0x0c596248(uVar4,0x200007d1);
  func_0x0c596128(uVar4,0);
  func_0x0c595d68(uVar4,2,2);
  func_0x0c597290(uVar4,2,0,0x82);
  iVar2 = FUN_0c8a1478(uVar4);
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccadacc,0x2ccac298,0x2cdeb644);
    goto LAB_0c8146be;
  }
  func_0x0c5964c0(iVar2,0x148);
  uVar6 = *(undefined4 *)(iVar1 + 0x10);
  uVar4 = FUN_0c909348(0x2011a28c);
  func_0x0c595d58(uVar6,uVar4,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x470000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x88ff);
  func_0x0c5966a0(*(undefined4 *)(iVar1 + 0x10),uStack_24,0);
  func_0x0c596f00(*(undefined4 *)(iVar1 + 0x10),0);
  FUN_0c8a1654(*(undefined4 *)(iVar1 + 0x10),3);
  *(undefined1 *)(*(int *)(iVar1 + 0x10) + 0x579) = 0x40;
  FUN_0c8a1688(*(undefined4 *)(iVar1 + 0x10),5,0x3c);
  FUN_0c8a1494(*(undefined4 *)(iVar1 + 0x10),1);
  iVar2 = *(int *)(iVar1 + 8);
  if (*(char *)(iVar1 + 0x28) == '\x01') {
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iVar2 + 0x60))();
      goto joined_r0x0c814778;
    }
    iVar2 = 4;
  }
  else {
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iVar2 + 100))();
joined_r0x0c814778:
      if (uVar3 != 0) {
        if (uVar3 < 0x41) {
          iVar2 = (int)(uVar3 - 5) / 5;
        }
        else {
          iVar2 = 0xb;
        }
        goto LAB_0c814562;
      }
    }
    iVar2 = 0;
  }
LAB_0c814562:
  FUN_0c8a18d4(*(undefined4 *)(iVar1 + 0x10),iVar2);
  func_0x0c595e50(*(undefined4 *)(iVar1 + 0x10),0xc81424d,9,0);
  uVar4 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar4,0x2ccadaf4);
  func_0x0c596cf0(uVar4,0x40000);
  func_0x0c596ac8(uVar4,*(undefined4 *)(iVar1 + 0x10),2,0,0);
  uVar4 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar4,0x2ccadb18);
  func_0x0c596cf0(uVar4,0x40000);
  func_0x0c596ac8(uVar4,*(undefined4 *)(iVar1 + 0x10),0xe,0,0xffffffe0);
  uVar4 = func_0x0c597170(param_2);
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  uVar6 = FUN_0ca41974(0x2ccada7c);
  func_0x0c595c20(uVar4,uVar6);
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x14),0x148,0x20);
  uVar6 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(uVar6,uVar4,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
  func_0x0c5966a0(*(undefined4 *)(iVar1 + 0x14),uStack_28,0);
  func_0x0c596868(*(undefined4 *)(iVar1 + 0x14),0xff,0);
  func_0x0c595b38(*(undefined4 *)(iVar1 + 0x14),2,0);
  func_0x0c596ac8(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10),0xb,0,0);
  func_0x0c5970e8(*(undefined4 *)(iVar1 + 0x14),0x4a);
  uVar4 = FUN_0c8753e0(param_2);
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  func_0x0c596248(uVar4,0xa0,0x58);
  func_0x0c597238(*(undefined4 *)(iVar1 + 0x18),0x2c,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
  func_0x0c5964d0(*(undefined4 *)(iVar1 + 0x18),uStack_2c,0);
  func_0x0c596f60(*(undefined4 *)(iVar1 + 0x18),0xff,0);
  func_0x0c597110(*(undefined4 *)(iVar1 + 0x18),0,0);
  func_0x0c597288(*(undefined4 *)(iVar1 + 0x18),0,0);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0x18),5,4,0xfffffffc);
  uVar4 = func_0x0c5965a8(*(undefined4 *)(iVar1 + 0x18));
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  func_0x0c5963e8(uVar4,0x2cc59860);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0x1c),9,0,0);
  func_0x0c595e50(*(undefined4 *)(iVar1 + 0x18),0xc8141b5,7,iVar1);
LAB_0c8146be:
  uVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x4c))
                    (*(int *)(iVar1 + 8),0xc814141,*(undefined4 *)(iVar1 + 0x10),iVar1);
  *(undefined4 *)(iVar1 + 0x20) = uVar4;
  uVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x50))
                    (*(int *)(iVar1 + 8),0xc8140cd,*(undefined4 *)(iVar1 + 0x10),iVar1);
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  FUN_0ca4ef40(6,0,0x2ccadb3c,0x2ccac298,0x2cdeb684);
  return;
}


