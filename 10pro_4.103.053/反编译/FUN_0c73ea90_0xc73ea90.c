// FUN_0c73ea90 @ 0xc73ea90  (thumb)

void FUN_0c73ea90(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd93f4);
  iVar1 = iRam2010cc90;
  iVar4 = *(int *)(iRam2010cc90 + 0x10);
  if (iVar4 == 0) {
    uVar2 = func_0x0c597170(uRam2010cc94);
    iVar4 = iRam2010cc90;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    FUN_0c909364(*(undefined4 *)(iVar4 + 0x10),0x20119f68,0xff,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x660000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x6666);
    func_0x0c5966a0(*(undefined4 *)(iRam2010cc90 + 0x10),uStack_30,0);
    iVar4 = *(int *)(iRam2010cc90 + 0x10);
  }
  iVar1 = func_0x0c596490(iVar4,1);
  if (iVar1 != 0) {
    func_0x0c5964b8(*(undefined4 *)(iRam2010cc90 + 0x10),1);
  }
  func_0x0c596248(*(undefined4 *)(iRam2010cc90 + 0x10),0x172,0x2a);
  uVar5 = *(undefined4 *)(iRam2010cc90 + 0x10);
  uVar2 = FUN_0ca41974(0x2cc864d0);
  func_0x0c595c20(uVar5,uVar2);
  func_0x0c595b38(*(undefined4 *)(iRam2010cc90 + 0x10),2,0);
  func_0x0c596ca0(*(undefined4 *)(iRam2010cc90 + 0x10),0);
  func_0x0c597290(*(undefined4 *)(iRam2010cc90 + 0x10),2,0,param_1);
  if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
    iVar1 = 0;
    puVar3 = puRam200e02f0;
    puVar6 = (undefined4 *)*puRam200e02f0;
    do {
      if (*(char *)((int)puVar3 + 0x51) == '\0') {
        uVar2 = FUN_0c347c5c((int)puVar3 + 9);
        FUN_0ca4ef40(6,0,0x2cc864e8,0x2cc87ddc,0x2cdd93f4,uVar2,(int)puVar3 + 0xf,
                     *(undefined1 *)(puVar3 + 0x14));
        if ((puVar3[0x15] != 0) && (func_0x0c596cf0(puVar3[0x15],1), puVar3[0x15] != 0)) {
          func_0x0c597748();
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          puVar3[0x15] = 0;
        }
        uVar2 = FUN_0c5f6ed4(uRam2010cc94);
        puVar3[0x15] = uVar2;
        func_0x0c596248(uVar2,0x1a2,0x78);
        FUN_0c909364(puVar3[0x15],0x20119f8c,0xff,0x90000);
        FUN_0c5f6f20(puVar3[0x15],0x2cc57448,(int)puVar3 + 0xf,0,0,0,0);
        func_0x0c595e50(puVar3[0x15],&UNK_0c740d3d,7,puVar3);
        if (puVar3[0x16] == 0) {
          uVar2 = FUN_0c8753e0(puVar3[0x15]);
          puVar3[0x16] = uVar2;
          func_0x0c596f60(uVar2,0,0);
          FUN_0c875458(puVar3[0x16],0x2cc86514);
          func_0x0c596248(puVar3[0x16],0x30);
          func_0x0c595e50(puVar3[0x16],&UNK_0c740d3d,7,puVar3);
        }
        iVar4 = puVar3[0x17];
        if (*(char *)(puVar3 + 0x14) == '\x01') {
          if (iVar4 == 0) {
            uVar2 = FUN_0c5f7db8(puVar3[0x15]);
            puVar3[0x17] = uVar2;
          }
          func_0x0c596cf0(puVar3[0x16],1);
          func_0x0c5964b8(puVar3[0x17],1);
          FUN_0c5f7dd4(puVar3[0x17]);
          func_0x0c596d80(puVar3[0x17],0x99,0);
          iVar4 = puVar3[0x17];
          if (*(int *)(iVar4 + 0x44) != 0) {
            func_0x0c597708(iVar4,0x2400 / *(int *)(iVar4 + 0x44));
            iVar4 = puVar3[0x17];
          }
          func_0x0c596ac8(iVar4,puVar3[0x15],1,0x15a,0x1c);
          func_0x0c5964b8(puVar3[0x15],1);
          if (iVar1 != 0) goto LAB_0c73eb88;
LAB_0c73ec8c:
          func_0x0c596ac8(puVar3[0x15],*(undefined4 *)(iRam2010cc90 + 0x10),0xe,iVar1,10);
        }
        else {
          if (iVar4 != 0) {
            func_0x0c596cf0(iVar4,1);
            FUN_0c5f7f34(puVar3[0x17]);
          }
          if (puVar3[0x16] != 0) {
            func_0x0c5964b8(puVar3[0x16],1);
          }
          uVar2 = puVar3[0x15];
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
          func_0x0c5964d0(uVar2,uStack_2c,0);
          func_0x0c596f60(uVar2,0xff,0);
          func_0x0c596ac8(puVar3[0x16],puVar3[0x15],1,0x15a,0x24);
          func_0x0c5964b8(puVar3[0x15],1);
          if (iVar1 == 0) goto LAB_0c73ec8c;
LAB_0c73eb88:
          func_0x0c596ac8(puVar3[0x15],iVar1,0xe,0,8);
        }
        iVar1 = puVar3[0x15];
      }
      bVar7 = puVar6 != (undefined4 *)0x200e02f0;
      puVar3 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    } while (bVar7);
  }
  return;
}


