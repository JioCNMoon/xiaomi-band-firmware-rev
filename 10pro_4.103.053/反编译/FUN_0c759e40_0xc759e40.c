// FUN_0c759e40 @ 0xc759e40  (thumb)

void FUN_0c759e40(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar8;
  ushort uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  ushort uVar13;
  ushort uVar14;
  uint uStack_2c;
  int *piVar7;
  
  FUN_0ca4ef40(6,0,0x2cc89c34,0x2cc87ddc,0x2cddaef0);
  if ((puRam2010d71c == (undefined4 *)0x0) &&
     (puRam2010d71c = (undefined4 *)func_0x0c596910(0x50), puRam2010d71c == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaef0,0x2cc89be4,0x2cc52434);
    return;
  }
  puVar12 = puRam2010d71c;
  uVar2 = FUN_0c738b30(0);
  puVar10 = puRam2010d71c;
  puVar12[0x11] = uVar2;
  iVar3 = puVar10[0x11];
  if (iVar3 != 0) {
    uVar2 = (**(code **)(iVar3 + 0x10))(iVar3,0,param_2);
    puVar10[0x12] = uVar2;
    puVar10 = puRam2010d71c;
  }
  *puVar10 = param_2;
  *(undefined1 *)(puVar10 + 0x10) = param_3;
  FUN_0c8d9fe4(0xc759999);
  puVar12 = puRam2010d71c;
  uRam2010d704 = 0;
  uRam2010d705 = 0;
  uRam2010d6fc = 0;
  uRam2010d6fd = 0;
  uRam2010d707 = 0;
  uRam2010d6ff = 0;
  uVar2 = FUN_0c89e6c8(param_2);
  puVar10 = puRam2010d71c;
  puVar12[1] = uVar2;
  if (puVar10 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaed8,0x2cc89be4,0x2cc52434);
    return;
  }
  uRam2010d704 = 0;
  puVar12 = (undefined4 *)0x2010d6d0;
  uRam2010d6fc = 0;
  uRam2010d70c = 0;
  *(undefined2 *)((int)puVar10 + 0x42) = 0;
  piVar6 = (int *)0x2010d6d0;
  do {
    piVar7 = piVar6 + 1;
    if (*piVar6 != 0) {
      func_0x0c5966b0(*piVar6,&UNK_0c75ac25);
    }
    puVar10 = puRam2010d71c;
    piVar6 = piVar7;
  } while (piVar7 != (int *)0x2010d6fc);
  uVar2 = FUN_0c8753e0(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[8] = uVar2;
  func_0x0c597388(puVar1[8]);
  func_0x0c596248(puRam2010d71c[8],0x40);
  if (cRam2010d6b4 == '\0') {
    cRam2010d6b4 = '\x01';
    func_0x0c5960a0(0x2010d6c4);
    func_0x0c597358(0x2010d6c4,0x20);
    func_0x0c597088(0x2010d6c4,0);
    func_0x0c596de0(0x2010d6c4,0);
    func_0x0c5960a0(0x2010d6b8);
    func_0x0c597358(0x2010d6b8,0x20);
    func_0x0c597088(0x2010d6b8,0x4c);
    func_0x0c596de0(0x2010d6b8,0xffffff);
  }
  func_0x0c596930(puRam2010d71c[8],0x2010d6c4,0);
  func_0x0c596930(puRam2010d71c[8],0x2010d6b8,0x20);
  func_0x0c596ac8(puRam2010d71c[8],puRam2010d71c[1],1,0xf6,0x18c);
  FUN_0c875458(puRam2010d71c[8],0x2cc88710);
  uRam2010d6f8 = puRam2010d71c[8];
  func_0x0c595e50(uRam2010d6f8,0xc759c05,7,0);
  func_0x0c595e50(puRam2010d71c[8],0xc759c05,1,0);
  func_0x0c595e50(puRam2010d71c[8],0xc759c05,8,0);
  func_0x0c596cf0(puRam2010d71c[8],1);
  puVar10 = puRam2010d71c;
  uVar2 = func_0x0c5965a8(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[2] = uVar2;
  func_0x0c596248(puVar1[2],0x20);
  puVar10 = puRam2010d71c;
  uVar2 = func_0x0c5965a8(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[3] = uVar2;
  func_0x0c596248(puVar1[3],0x20);
  puVar10 = puRam2010d71c;
  uVar2 = func_0x0c5965a8(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[4] = uVar2;
  func_0x0c596248(puVar1[4],0x20);
  puVar10 = puRam2010d71c;
  uVar2 = func_0x0c5965a8(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[5] = uVar2;
  func_0x0c596248(puVar1[5],0x20);
  puVar10 = puRam2010d71c;
  uVar2 = func_0x0c5965a8(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[6] = uVar2;
  func_0x0c596248(puVar1[6],0x20);
  puVar10 = puRam2010d71c;
  uVar2 = func_0x0c5965a8(puRam2010d71c[1]);
  puVar1 = puRam2010d71c;
  puVar10[7] = uVar2;
  func_0x0c596248(puVar1[7],0x20);
  FUN_0c7599e8();
  uRam2010d718 = func_0x0c597170(puRam2010d71c[1]);
  FUN_0c909364(uRam2010d718,0x20119f5c,0xff,0);
  func_0x0c596248(uRam2010d718,0x130,0x200007d1);
  if (*(char *)((int)puRam2010d71c + 0x42) == '\0') {
    if (*(char *)(puRam2010d71c + 0x10) == '\x01') {
      uVar2 = 0x2cc89c8c;
    }
    else {
      uVar2 = 0x2cc88694;
    }
    FUN_0c7597d4(uVar2);
  }
  func_0x0c595b38(uRam2010d718,2,0);
  func_0x0c596ca0(uRam2010d718,3);
  uVar8 = 0;
  uVar9 = 0;
  uVar13 = 0;
  func_0x0c596ac8(uRam2010d718,puRam2010d71c[1],2,0,0x18);
  func_0x0c596248(puRam2010d71c[1],0x150,0x1e0);
  uVar2 = puRam2010d71c[1];
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c597208(uVar2,0,0);
  func_0x0c5964d0(uVar2,uStack_2c,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c596f00(uVar2,0,0);
  func_0x0c597180(uVar2,0,0);
  func_0x0c5964b8(uVar2,0x10);
  uVar2 = puRam2010d71c[1];
  puVar10 = (undefined4 *)0x2cddaf78;
  do {
    if (uVar8 == 0) {
      uVar4 = func_0x0c596010(uVar2);
      func_0x0c597388();
      *puVar12 = uVar4;
      uVar14 = uVar9 + 1 & 0xff;
LAB_0c75a130:
      uVar8 = uVar8 + 1;
      func_0x0c595e50(uVar4,0xc75a409,1,0);
      func_0x0c595e50(uVar4,0xc75a409,8,uVar8);
      func_0x0c596ac8(uVar4,uVar2,1,(short)uVar9 * 0x6a + (short)uVar9 * 5 + 4,
                      (short)uVar13 * 0x60 + (short)uVar13 * 5 + 0x4b);
      uVar9 = uVar14;
    }
    else {
      uVar11 = uVar8 & 0xff;
      uVar11 = uVar11 - (((uint)((ulonglong)uVar11 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar11 / 3) &
               0xff;
      if (uVar11 == 0) {
        uVar14 = 1;
        uVar13 = uVar13 + 1 & 0xff;
        uVar9 = (ushort)uVar11;
      }
      else {
        uVar14 = uVar9 + 1 & 0xff;
      }
      uVar4 = func_0x0c596010(uVar2);
      func_0x0c597388();
      *puVar12 = uVar4;
      if (uVar8 != 9) goto LAB_0c75a130;
      func_0x0c595e50(uVar4,0xc75a409,1,0);
      func_0x0c595e50(uVar4,0xc75a409,8,0);
      func_0x0c596ac8(uVar4,uVar2,1,0x73,(short)uVar13 * 0x60 + (short)uVar13 * 5 + 0x4b);
      uVar8 = 10;
      uVar9 = uVar14;
    }
    func_0x0c596248(uVar4,0x6a,0x60);
    if (cRam2010d634 == '\0') {
      cRam2010d634 = '\x01';
      func_0x0c5960a0(0x2010d628);
      func_0x0c597358(0x2010d628,0x20);
      func_0x0c597088(0x2010d628,0x33);
      func_0x0c596de0(0x2010d628,0xffffff);
      func_0x0c5960a0(0x2010d61c);
      func_0x0c597358(0x2010d61c,0x20);
      func_0x0c597088(0x2010d61c,0x4c);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
      func_0x0c596de0(0x2010d61c,uStack_2c);
      func_0x0c596930(uVar4,0x2010d628,0);
      func_0x0c596930(uVar4,0x2010d61c,0x20);
      uVar4 = func_0x0c597170(uVar4);
      uVar5 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c595c20(uVar4,*puVar10);
      func_0x0c597290(uVar4,9,0,0);
      puVar12 = puVar12 + 1;
      puVar10 = puVar10 + 1;
      if (uVar8 == 10) {
        return;
      }
    }
    else {
      func_0x0c596930(uVar4,0x2010d628,0);
      func_0x0c596930(uVar4,0x2010d61c,0x20);
      uVar4 = func_0x0c597170(uVar4);
      uVar5 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c595c20(uVar4,*puVar10);
      func_0x0c597290(uVar4,9,0);
      puVar12 = puVar12 + 1;
      puVar10 = puVar10 + 1;
      if (uVar8 == 10) {
        return;
      }
    }
  } while( true );
}


