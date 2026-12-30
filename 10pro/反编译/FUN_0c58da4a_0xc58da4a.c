// FUN_0c58da4a @ 0xc58da4a  (thumb)

void FUN_0c58da4a(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 auStack_3c [6];
  
  if (iRam2011e760 == 0) {
    FUN_0c130d20(3,0x2cbe1958,0x2cbe1664,0x2cd3bef0);
  }
  iVar10 = 0;
  func_0x0c4c8a30(iRam2011e760);
  FUN_0c99f498(uRam2011e764);
  uRam2011e764 = 0;
  uRam2011e75c = FUN_0c125c38(0x2cbe18c0);
  uRam2011e758 = FUN_0c125c38(0x2cbe1984);
  uRam2011e748 = FUN_0c125c38(0x2cbe18ac);
  uRam2011e73c = 0x5a;
  uRam2011e74c = FUN_0c125c38(0x2cbe1898);
  uRam2011e740 = 0x55;
  uRam2011e750 = FUN_0c125c38(0x2cbe1898);
  uRam2011e744 = 0x50;
  uRam2011e754 = FUN_0c125c38(0x2cbe1898);
  FUN_0c40a6c4(iRam2011e760,uRam2011e75c,1,0,0);
  uVar3 = FUN_0c9a7244(iRam2011e760);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c93c0(uVar3,0x20,0);
  func_0x0c4c9188(uVar3,2,0,0x38);
  iVar4 = FUN_0c5880f4();
  uVar5 = func_0x0c4c8f30(uVar3);
  uVar6 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar5,uVar6,0);
  auStack_3c[0] = CONCAT13(auStack_3c[0]._3_1_,0x999999);
  func_0x0c4c8a70(uVar5,auStack_3c[0],0);
  func_0x0c4c8420(uVar5,0x130);
  func_0x0c4c9490(uVar5,uRam2011e758);
  func_0x0c4c8ef0(uVar5,uVar3,2,0,0);
  uRam2011e764 = FUN_0c99f480();
  auStack_3c[1] = 0;
  auStack_3c[2] = 0;
  auStack_3c[3] = 0;
  auStack_3c[4] = 0;
  puVar11 = (undefined4 *)0x2011e748;
  puVar12 = auStack_3c;
  puVar13 = (undefined4 *)0x2011e728;
  puVar14 = (undefined4 *)0x2011e738;
  do {
    while( true ) {
      uVar6 = FUN_0c408514(uVar3);
      uVar8 = *puVar11;
      puVar1 = puVar12 + 1;
      *puVar1 = uVar6;
      FUN_0c408560(uVar6,0,uVar8,0,0,0,6);
      uVar8 = FUN_0c408ae0(uVar6);
      func_0x0c4c8d60(uVar8,*puVar11,*puVar14);
      iVar7 = FUN_0c3fb834();
      if (iVar7 != 0) break;
      uVar8 = FUN_0c408c60(uVar6);
      FUN_0c99f4cc(uRam2011e764,uVar8);
      func_0x0c4c83f0(uVar8,&UNK_0c64d9bd,7,4);
      func_0x0c4c91b0(uVar8,4);
      if (iVar10 != 0) goto LAB_0c58dc16;
LAB_0c58dbd4:
      func_0x0c4c8ef0(uVar6,uVar5,0xe,0,8);
      iVar10 = 1;
      *puVar13 = uVar6;
      puVar11 = puVar11 + 1;
      puVar12 = puVar1;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    }
    if (iVar10 == 0) {
      uVar8 = FUN_0c408c60(uVar6);
      FUN_0c99f4cc(uRam2011e764,uVar8);
      func_0x0c4c83f0(uVar8,&UNK_0c64d9bd,7,4);
      func_0x0c4c91b0(uVar8,4);
      goto LAB_0c58dbd4;
    }
    func_0x0c4c9160(uVar8,0);
    func_0x0c4c8830(uVar8,3,0);
    uVar8 = FUN_0c408c60(uVar6);
    FUN_0c99f4cc(uRam2011e764,uVar8);
    func_0x0c4c83f0(uVar8,&UNK_0c64d9bd,7,4);
    func_0x0c4c91b0(uVar8,4);
LAB_0c58dc16:
    iVar10 = iVar10 + 1;
    func_0x0c4c8ef0(uVar6,*puVar12,0xe,0,8);
    *puVar13 = uVar6;
    if (iVar10 == 4) {
      if (*(char *)(iVar4 + 1) == '\x01') {
        cVar2 = *(char *)(iVar4 + 2);
        if (cVar2 == 'P') {
          uVar9 = 3;
        }
        else if (cVar2 == 'U') {
          uVar9 = 2;
        }
        else {
          uVar9 = (uint)(cVar2 == 'Z');
        }
      }
      else {
        uVar9 = 0;
      }
      uVar3 = FUN_0c408c60(auStack_3c[uVar9 + 1]);
      FUN_0c99f54c(uVar3,1);
      return;
    }
    puVar13 = puVar13 + 1;
    puVar11 = puVar11 + 1;
    puVar12 = puVar1;
    puVar14 = puVar14 + 1;
  } while( true );
}


