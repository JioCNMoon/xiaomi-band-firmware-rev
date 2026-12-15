// FUN_0c753578 @ 0xc753578  (thumb)

void FUN_0c753578(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 *puVar12;
  uint uStack_38;
  uint uStack_34;
  
  iVar3 = FUN_0c901054();
  FUN_0ca4ef40(6,0,0x2cc886e8,0x2cc87ddc,0x2cdda8f8,*(undefined1 *)(iVar3 + 0x120));
  if (puRam2010d36c == (undefined4 *)0x0) {
    puRam2010d36c = (undefined4 *)func_0x0c596910(0x38);
    if (puRam2010d36c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda8f8,0x2cc885c0,0x2cc52434);
      return;
    }
  }
  puVar12 = puRam2010d36c;
  *puRam2010d36c = param_2;
  uVar4 = FUN_0c89e6c8(param_2);
  puVar12[1] = uVar4;
  puVar12 = puRam2010d36c;
  uVar4 = FUN_0c89e6c8(param_2);
  puVar2 = puRam2010d36c;
  puVar12[2] = uVar4;
  func_0x0c596cf0(puVar2[2],1);
  puVar12 = puRam2010d36c;
  if (puRam2010d36c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda8e4,0x2cc885c0,0x2cc52434);
    return;
  }
  iVar3 = 0;
  *(undefined1 *)(puRam2010d36c + 0xd) = 0;
  uRam2010d364 = 0;
  uRam2010d368 = 0;
  uVar4 = FUN_0c8753e0(puVar12[1]);
  puVar12[9] = uVar4;
  func_0x0c596248(puRam2010d36c[9],0x40);
  uStack_34 = uStack_34 & 0xff000000;
  FUN_0c87552c(puRam2010d36c[9],uStack_34);
  func_0x0c596ac8(puRam2010d36c[9],puRam2010d36c[1],1,0xf6,0x18c);
  FUN_0c875458(puRam2010d36c[9],0x2cc88710);
  func_0x0c595e50(puRam2010d36c[9],0xc753295,7,0);
  func_0x0c596cf0(puRam2010d36c[9],1);
  do {
    puVar12 = puRam2010d36c;
    uVar4 = func_0x0c5965a8(puRam2010d36c[1]);
    puVar2 = puRam2010d36c;
    puVar12[iVar3 + 3] = uVar4;
    iVar1 = iVar3 + 3;
    iVar3 = iVar3 + 1;
    func_0x0c596248(puVar2[iVar1],0x20);
  } while (iVar3 != 6);
  iVar3 = 0;
  puVar12 = puRam2010d36c;
  if (puRam2010d36c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda81c,0x2cc885c0,0x2cc52434);
    puVar12 = puRam2010d36c;
  }
  else {
    do {
      if (puVar12[iVar3 + 3] != 0) {
        func_0x0c596cf0(puVar12[iVar3 + 3],1);
        puVar12 = puRam2010d36c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 6);
  }
  uVar4 = func_0x0c597170(puVar12[1]);
  puVar2 = puRam2010d36c;
  puVar12[10] = uVar4;
  FUN_0c909364(puVar2[10],0x20119f5c,0xff,0);
  func_0x0c596248(puRam2010d36c[10],0x118,0x200007d1);
  uVar9 = 0;
  func_0x0c595b38(puRam2010d36c[10],2,0);
  func_0x0c596ca0(puRam2010d36c[10],3);
  func_0x0c596ac8(puRam2010d36c[10],puRam2010d36c[1],2,0,0x21);
  FUN_0c752ff8(0x2cc88694);
  func_0x0c596248(puRam2010d36c[1],0x150,0x1e0);
  iVar3 = 1;
  uVar7 = 0;
  uVar10 = 0;
  func_0x0c597208(puRam2010d36c[1],0);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c5964d0(puRam2010d36c[1],uStack_38,0);
  uVar4 = puRam2010d36c[1];
  func_0x0c5975c0(uVar4,0,0);
  func_0x0c595bc8(uVar4,0,0);
  func_0x0c596568(uVar4,0,0);
  func_0x0c595d88(uVar4,0,0);
  func_0x0c5964b8(puRam2010d36c[1],0x10);
  puVar12 = (undefined4 *)0x2cdda960;
  uVar4 = puRam2010d36c[1];
  do {
    if (uVar9 == 0) {
      uVar5 = func_0x0c596010(uVar4);
      func_0x0c597388();
      func_0x0c595e50(uVar5,0xc752e21,1,0);
      uVar11 = uVar7 + 1 & 0xff;
LAB_0c75378c:
      func_0x0c595e50(uVar5,0xc752e21,8,iVar3);
      func_0x0c596ac8(uVar5,uVar4,1,uVar7 * 0x6e + 6,(short)uVar10 * 0x60 + (short)uVar10 * 5 + 0x4b
                     );
      uVar7 = uVar11;
    }
    else {
      uVar8 = uVar9 & 0xff;
      if ((uVar8 - (((uint)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar8 / 3) & 0xff) == 0
         ) {
        uVar11 = 1;
        uVar10 = uVar10 + 1 & 0xff;
        uVar7 = 0;
      }
      else {
        uVar11 = uVar7 + 1 & 0xff;
      }
      uVar5 = func_0x0c596010(uVar4);
      func_0x0c597388();
      func_0x0c595e50(uVar5,0xc752e21,1,0);
      if (uVar9 != 9) goto LAB_0c75378c;
      func_0x0c595e50(uVar5,0xc752e21,8,0);
      func_0x0c596ac8(uVar5,uVar4,1,0x74,(short)uVar10 * 0x60 + (short)uVar10 * 5 + 0x4b);
      uVar7 = uVar11;
    }
    func_0x0c596248(uVar5,0x68,0x60);
    if (cRam2010d35c == '\0') {
      cRam2010d35c = '\x01';
      func_0x0c5960a0(0x2010d350);
      func_0x0c597358(0x2010d350,0x20);
      func_0x0c597088(0x2010d350,0x33);
      func_0x0c596de0(0x2010d350,0xffffff);
      func_0x0c5960a0(0x2010d344);
      func_0x0c597358(0x2010d344,0x20);
      func_0x0c597088(0x2010d344,0xff);
      func_0x0c596de0(0x2010d344,0x464646);
      func_0x0c596930(uVar5,0x2010d350,0);
      func_0x0c596930(uVar5,0x2010d344,0x20);
      uVar5 = func_0x0c597170(uVar5);
      uVar6 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar5,uVar6,0);
      func_0x0c595c20(uVar5,*puVar12);
    }
    else {
      func_0x0c596930(uVar5,0x2010d350,0);
      func_0x0c596930(uVar5,0x2010d344,0x20);
      uVar5 = func_0x0c597170(uVar5);
      uVar6 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar5,uVar6,0);
      func_0x0c595c20(uVar5,*puVar12);
    }
    puVar12 = puVar12 + 1;
    uVar9 = uVar9 + 1;
    func_0x0c597290(uVar5,9,0);
    iVar3 = iVar3 + 1;
    if (uVar9 == 10) {
      return;
    }
  } while( true );
}


