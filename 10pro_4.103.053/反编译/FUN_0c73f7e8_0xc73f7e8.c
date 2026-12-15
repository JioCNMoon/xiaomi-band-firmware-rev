// FUN_0c73f7e8 @ 0xc73f7e8  (thumb)

void FUN_0c73f7e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 *puVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc86670,0x2cc87ddc,0x2cdd948c,param_1);
  if (param_1 == 0) {
    return;
  }
  iVar9 = 0;
  puVar12 = puRam200e02f0;
  puVar3 = (undefined4 *)*puRam200e02f0;
  if (puRam200e02f0 == (undefined4 *)0x200e02f0) {
    FUN_0ca4ef40(6,0,0x2cc8668c,0x2cc87ddc,0x2cdd948c,0);
  }
  else {
    do {
      if (*(char *)((int)puVar12 + 0x51) != '\0') {
        iVar9 = iVar9 + 1;
      }
      bVar11 = puVar3 != (undefined4 *)0x200e02f0;
      puVar12 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar11);
    iVar1 = iVar9;
    FUN_0ca4ef40(6,0,0x2cc8668c,0x2cc87ddc,0x2cdd948c,iVar9);
    if (0 < iVar9) {
      FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd9474,iVar1);
      iVar1 = iRam2010cc90;
      iVar7 = *(int *)(iRam2010cc90 + 0xc);
      puVar12 = (undefined4 *)0x2010cc94;
      if (iVar7 == 0) {
        uVar2 = func_0x0c597170(uRam2010cc94);
        iVar7 = iRam2010cc90;
        *(undefined4 *)(iVar1 + 0xc) = uVar2;
        FUN_0c909364(*(undefined4 *)(iVar7 + 0xc),0x20119f68,0xff,0);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x666666);
        func_0x0c5966a0(*(undefined4 *)(iRam2010cc90 + 0xc),uStack_2c,0);
        iVar7 = *(int *)(iRam2010cc90 + 0xc);
      }
      func_0x0c596248(iVar7,0x172,0x28);
      uVar8 = *(undefined4 *)(iRam2010cc90 + 0xc);
      uVar2 = FUN_0ca41974(0x2cc866a8);
      func_0x0c595c20(uVar8,uVar2);
      func_0x0c595b38(*(undefined4 *)(iRam2010cc90 + 0xc),2,0);
      func_0x0c596ca0(*(undefined4 *)(iRam2010cc90 + 0xc),0);
      func_0x0c596ac8(*(undefined4 *)(iRam2010cc90 + 0xc),puVar12[2],0xe,0,0x1e);
      func_0x0c5964b8(*(undefined4 *)(iRam2010cc90 + 0xc),1);
      puVar3 = puRam200e02f0;
      puVar5 = (undefined4 *)*puRam200e02f0;
      if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
        do {
          if ((*(char *)((int)puVar3 + 0x51) != '\0') && (puVar3[0x15] != 0)) {
            func_0x0c596cf0(puVar3[0x15],1);
          }
          bVar11 = puVar5 != (undefined4 *)0x200e02f0;
          puVar6 = (undefined4 *)*puVar5;
          puVar3 = puVar5;
          puVar5 = puVar6;
        } while (bVar11);
        puVar10 = (undefined4 *)*puVar6;
        puVar3 = puVar10;
        if (puVar6 != (undefined4 *)0x200e02f0) {
          do {
            puVar4 = puVar3;
            if ((*(char *)((int)puVar5 + 0x51) != '\0') && (*(char *)(puVar5 + 0x14) == '\x02')) {
              puVar3 = (undefined4 *)puVar5[1];
              puVar4[1] = puVar3;
              *puVar3 = *puVar5;
              *puVar5 = 0;
              puVar5[1] = 0x200e02f0;
              *puVar5 = puRam200e02f0;
              puRam200e02f0[1] = puVar5;
              puVar10 = (undefined4 *)*puVar5;
              puVar6 = puVar5;
              puRam200e02f0 = puVar5;
              if (puVar5 == (undefined4 *)0x200e02f0) goto LAB_0c73fb60;
              break;
            }
            puVar3 = (undefined4 *)*puVar4;
            puVar5 = puVar4;
          } while (puVar4 != (undefined4 *)0x200e02f0);
          iVar1 = 0;
          do {
            if (*(char *)((int)puVar6 + 0x51) != '\0') {
              if (puVar6[0x15] != 0) {
                func_0x0c597748();
                puVar6[0x15] = 0;
                puVar6[0x16] = 0;
                puVar6[0x17] = 0;
              }
              uVar2 = FUN_0c347c5c((int)puVar6 + 9);
              FUN_0ca4ef40(6,0,0x2cc864e8,0x2cc87ddc,0x2cdd9474,uVar2,(int)puVar6 + 0xf,
                           *(undefined1 *)(puVar6 + 0x14));
              uVar2 = FUN_0c5f6ed4(*puVar12);
              puVar6[0x15] = uVar2;
              func_0x0c596248(uVar2,0x1a2,0x78);
              FUN_0c909364(puVar6[0x15],0x20119f8c,0xff,0x90000);
              FUN_0c5f6f20(puVar6[0x15],0x2cc57448,(int)puVar6 + 0xf,0,0,0,0);
              func_0x0c597290(*(undefined4 *)(puVar6[0x15] + 0x34),1,0x18,0x1c);
              func_0x0c5964a8(puVar6[0x15],&UNK_0c740ca9);
              func_0x0c595e50(puVar6[0x15],&UNK_0c740ca9,7,puVar6);
              func_0x0c5964b8(puVar6[0x15],1);
              iVar7 = puVar6[0x16];
              if (iVar7 == 0) {
                uVar2 = FUN_0c8753e0(puVar6[0x15]);
                puVar6[0x16] = uVar2;
                func_0x0c596f60(uVar2,iVar7);
                func_0x0c596248(puVar6[0x16],0x30);
                iVar7 = puVar6[0x16];
              }
              func_0x0c5964a8(iVar7,&UNK_0c7401a1);
              func_0x0c595e50(puVar6[0x16],&UNK_0c7401a1,7,puVar6);
              func_0x0c5964b8(puVar6[0x16],1);
              if (puVar6[0x17] != 0) {
                func_0x0c596cf0(puVar6[0x17],1);
                FUN_0c5f7f34(puVar6[0x17]);
              }
              if (*(char *)(puVar6 + 0x14) == '\x02') {
                uVar2 = puVar6[0x15];
                uStack_30 = CONCAT13(uStack_30._3_1_,0xd84ff);
                func_0x0c5964d0(uVar2,uStack_30,0);
                func_0x0c596f60(uVar2,0xff,0);
                uVar2 = 0x2cc6b68c;
LAB_0c73fa7a:
                FUN_0c875458(puVar6[0x16],uVar2);
                func_0x0c596ac8(puVar6[0x16],puVar6[0x15],1,0x15a,0x24);
              }
              else {
                if (*(char *)(puVar6 + 0x14) != '\x01') {
                  uVar2 = puVar6[0x15];
                  uStack_30 = CONCAT13(uStack_30._3_1_,0x222222);
                  func_0x0c5964d0(uVar2,uStack_30,0);
                  func_0x0c596f60(uVar2,0xff,0);
                  uVar2 = 0x2cc86514;
                  goto LAB_0c73fa7a;
                }
                func_0x0c596cf0(puVar6[0x16]);
                iVar7 = puVar6[0x17];
                if (iVar7 == 0) {
                  iVar7 = FUN_0c5f7db8(puVar6[0x15]);
                  puVar6[0x17] = iVar7;
                }
                func_0x0c5964b8(iVar7,1);
                FUN_0c5f7dd4(puVar6[0x17]);
                func_0x0c596d80(puVar6[0x17],0x99,0);
                iVar7 = puVar6[0x17];
                if (*(int *)(iVar7 + 0x44) != 0) {
                  func_0x0c597708(iVar7,0x2400 / *(int *)(iVar7 + 0x44));
                  iVar7 = puVar6[0x17];
                }
                func_0x0c596ac8(iVar7,puVar6[0x15],1,0x15a,0x1c);
              }
              if (iVar1 == 0) {
                func_0x0c596ac8(puVar6[0x15],*(undefined4 *)(iRam2010cc90 + 0xc),0xe,0,10);
              }
              else {
                func_0x0c596ac8(puVar6[0x15],iVar1,0xe,0,8);
              }
              iVar1 = puVar6[0x15];
            }
            bVar11 = puVar10 != (undefined4 *)0x200e02f0;
            puVar6 = puVar10;
            puVar10 = (undefined4 *)*puVar10;
          } while (bVar11);
        }
      }
LAB_0c73fb60:
      iVar9 = iVar9 * 0x80 + 0x148;
      goto FUN_0c73ea90;
    }
  }
  if (*(int *)(iRam2010cc90 + 0xc) != 0) {
    func_0x0c596cf0(*(int *)(iRam2010cc90 + 0xc),1);
  }
  puVar3 = (undefined4 *)*puRam200e02f0;
  puVar12 = puRam200e02f0;
  while (puVar5 = puVar3, puVar12 != (undefined4 *)0x200e02f0) {
    if ((*(char *)((int)puVar12 + 0x51) != '\0') && (puVar12[0x15] != 0)) {
      func_0x0c596cf0(puVar12[0x15],1);
    }
    puVar3 = (undefined4 *)*puVar5;
    puVar12 = puVar5;
  }
  iVar9 = 0x100;
FUN_0c73ea90:
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd93f4);
  iVar1 = iRam2010cc90;
  iVar7 = *(int *)(iRam2010cc90 + 0x10);
  if (iVar7 == 0) {
    uVar2 = func_0x0c597170(uRam2010cc94);
    iVar7 = iRam2010cc90;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    FUN_0c909364(*(undefined4 *)(iVar7 + 0x10),0x20119f68,0xff,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x660000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x6666);
    func_0x0c5966a0(*(undefined4 *)(iRam2010cc90 + 0x10),uStack_30,0);
    iVar7 = *(int *)(iRam2010cc90 + 0x10);
  }
  iVar1 = func_0x0c596490(iVar7,1);
  if (iVar1 != 0) {
    func_0x0c5964b8(*(undefined4 *)(iRam2010cc90 + 0x10),1);
  }
  func_0x0c596248(*(undefined4 *)(iRam2010cc90 + 0x10),0x172,0x2a);
  uVar8 = *(undefined4 *)(iRam2010cc90 + 0x10);
  uVar2 = FUN_0ca41974(0x2cc864d0);
  func_0x0c595c20(uVar8,uVar2);
  func_0x0c595b38(*(undefined4 *)(iRam2010cc90 + 0x10),2,0);
  func_0x0c596ca0(*(undefined4 *)(iRam2010cc90 + 0x10),0);
  func_0x0c597290(*(undefined4 *)(iRam2010cc90 + 0x10),2,0,iVar9);
  if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
    iVar9 = 0;
    puVar12 = puRam200e02f0;
    puVar3 = (undefined4 *)*puRam200e02f0;
    do {
      if (*(char *)((int)puVar12 + 0x51) == '\0') {
        uVar2 = FUN_0c347c5c((int)puVar12 + 9);
        FUN_0ca4ef40(6,0,0x2cc864e8,0x2cc87ddc,0x2cdd93f4,uVar2,(int)puVar12 + 0xf,
                     *(undefined1 *)(puVar12 + 0x14));
        if ((puVar12[0x15] != 0) && (func_0x0c596cf0(puVar12[0x15],1), puVar12[0x15] != 0)) {
          func_0x0c597748();
          puVar12[0x16] = 0;
          puVar12[0x17] = 0;
          puVar12[0x15] = 0;
        }
        uVar2 = FUN_0c5f6ed4(uRam2010cc94);
        puVar12[0x15] = uVar2;
        func_0x0c596248(uVar2,0x1a2,0x78);
        FUN_0c909364(puVar12[0x15],0x20119f8c,0xff,0x90000);
        FUN_0c5f6f20(puVar12[0x15],0x2cc57448,(int)puVar12 + 0xf,0,0,0,0);
        func_0x0c595e50(puVar12[0x15],&UNK_0c740d3d,7,puVar12);
        if (puVar12[0x16] == 0) {
          uVar2 = FUN_0c8753e0(puVar12[0x15]);
          puVar12[0x16] = uVar2;
          func_0x0c596f60(uVar2,0,0);
          FUN_0c875458(puVar12[0x16],0x2cc86514);
          func_0x0c596248(puVar12[0x16],0x30);
          func_0x0c595e50(puVar12[0x16],&UNK_0c740d3d,7,puVar12);
        }
        iVar1 = puVar12[0x17];
        if (*(char *)(puVar12 + 0x14) == '\x01') {
          if (iVar1 == 0) {
            uVar2 = FUN_0c5f7db8(puVar12[0x15]);
            puVar12[0x17] = uVar2;
          }
          func_0x0c596cf0(puVar12[0x16],1);
          func_0x0c5964b8(puVar12[0x17],1);
          FUN_0c5f7dd4(puVar12[0x17]);
          func_0x0c596d80(puVar12[0x17],0x99,0);
          iVar1 = puVar12[0x17];
          if (*(int *)(iVar1 + 0x44) != 0) {
            func_0x0c597708(iVar1,0x2400 / *(int *)(iVar1 + 0x44));
            iVar1 = puVar12[0x17];
          }
          func_0x0c596ac8(iVar1,puVar12[0x15],1,0x15a,0x1c);
          func_0x0c5964b8(puVar12[0x15],1);
          if (iVar9 == 0) goto LAB_0c73ec8c;
LAB_0c73eb88:
          func_0x0c596ac8(puVar12[0x15],iVar9,0xe,0,8);
        }
        else {
          if (iVar1 != 0) {
            func_0x0c596cf0(iVar1,1);
            FUN_0c5f7f34(puVar12[0x17]);
          }
          if (puVar12[0x16] != 0) {
            func_0x0c5964b8(puVar12[0x16],1);
          }
          uVar2 = puVar12[0x15];
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
          func_0x0c5964d0(uVar2,uStack_2c,0);
          func_0x0c596f60(uVar2,0xff,0);
          func_0x0c596ac8(puVar12[0x16],puVar12[0x15],1,0x15a,0x24);
          func_0x0c5964b8(puVar12[0x15],1);
          if (iVar9 != 0) goto LAB_0c73eb88;
LAB_0c73ec8c:
          func_0x0c596ac8(puVar12[0x15],*(undefined4 *)(iRam2010cc90 + 0x10),0xe,iVar9,10);
        }
        iVar9 = puVar12[0x15];
      }
      bVar11 = puVar3 != (undefined4 *)0x200e02f0;
      puVar12 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar11);
  }
  return;
}


