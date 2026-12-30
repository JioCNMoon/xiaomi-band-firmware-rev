// FUN_0c575980 @ 0xc575980  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c575980(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  
  if (iRam2011d360 != 0) {
    func_0x0c4c8a30();
    iStack_6c = 0;
    iVar3 = FUN_0c5fbcf8(&iStack_6c);
    if ((iVar3 < 1) || (*(int *)(iStack_6c + 0x14) == 0)) {
      FUN_0c130d20(6,0x2cbdc8a4,0x2cbdc894,0x2cd38410);
      uVar4 = func_0x0c4c8d58(iRam2011d360,0);
      func_0x0c4c7fa0(uVar4,0x2cbdb7d4);
      func_0x0c4c9188(uVar4,2,0,0x71);
      uVar4 = func_0x0c4c8f30(iRam2011d360);
      func_0x0c4c8420(uVar4,0x130);
      uVar5 = Keyboard(0x2010ce74);
      func_0x0c4c8e78(uVar4,uVar5,0);
      uStack_68 = CONCAT13(uStack_68._3_1_,0xaa0000);
      uStack_68 = CONCAT22(uStack_68._2_2_,0xaaaa);
      func_0x0c4c8a70(uVar4,uStack_68,0);
      uVar5 = FUN_0c125c38(0x2cbdb800);
      func_0x0c4c9490(uVar4,uVar5);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9188(uVar4,2,0,0xe1);
    }
    else {
      uVar4 = func_0x0c4c8d58(iRam2011d360,0);
      func_0x0c4c9188(uVar4,2,0,0x44);
      uVar5 = FUN_0c99fd64(iRam2011d360);
      func_0x0c4c9188(uVar5,2,0,0xab);
      uVar6 = Keyboard(0x2010d0b4);
      FUN_0c99fdf8(uVar5,uVar6,0x2cbbd668,*(undefined1 *)(iStack_6c + 0x10));
      uVar5 = func_0x0c4c8f30(iRam2011d360);
      FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
      func_0x0c4c9188(uVar5,2,0,0xf5);
      uVar6 = func_0x0c4c8f30(iRam2011d360);
      func_0x0c4c8a70(uVar6,0x999999,0);
      FUN_0c3ff898(uVar6,0x2010ce5c,0xff,0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c9188(uVar6,2,0,0x121);
      bVar1 = *(byte *)(iStack_6c + 0x10);
      if (bVar1 < 0x1a) {
        uVar7 = FUN_0c125c38(0x2cbdc614);
        uVar11 = 0;
        uVar8 = 199;
        uVar9 = 0xdc;
        uVar15 = 0x2cbdbc4c;
      }
      else if (bVar1 < 0x33) {
        uVar7 = FUN_0c125c38(0x2cbdb898);
        uVar15 = 0x2cbdbc78;
        uVar8 = 0x14;
        uVar9 = 0xf3;
        uVar11 = 0xb0;
      }
      else if (bVar1 < 0x51) {
        uVar7 = FUN_0c125c38(0x2cbdb8a8);
        uVar15 = 0x2cbdbca4;
        uVar8 = 0;
        uVar9 = 0xbb;
        uVar11 = 0xff;
      }
      else {
        uVar7 = FUN_0c125c38(0x2cbdb8bc);
        uVar15 = 0x2cbdbcd4;
        uVar8 = 5;
        uVar9 = 0x8a;
        uVar11 = 0xff;
      }
      uStack_70 = CONCAT31(CONCAT21(CONCAT11(uStack_70._3_1_,uVar11),uVar9),uVar8);
      func_0x0c4c8a70(uVar5,uStack_70,0);
      func_0x0c4c7fa0(uVar4,uVar15);
      func_0x0c4c9490(uVar5,uVar7);
      FUN_0c131664(&uStack_68);
      uVar17 = FUN_0c566a20();
      func_0x0c4c8980(&uStack_60,0,0x40);
      uVar14 = *(uint *)(iStack_6c + 0xc);
      uVar12 = uStack_68 - uVar14;
      uVar10 = iStack_64 - (uint)(uStack_68 < uVar14);
      if ((int)uVar10 < (int)(uint)(uVar12 < 0xe10)) {
        if ((int)uVar10 < (int)(uint)(uVar12 < 0x3c)) {
          uVar4 = FUN_0c125c38(0x2cbdb964);
          func_0x0c4c8d60(uVar6,0x2cb417c4,uVar4);
        }
        else {
          uVar14 = ((uVar12 & 0xfffffff) + (uVar12 >> 0x1c | uVar10 * 0x10 & 0xfffffff) +
                    (uVar10 >> 0x18) + ((int)uVar10 >> 0x1f & 0xdU)) % 0xf +
                   ((int)uVar10 >> 0x1f & 0xfffffff2U);
          lVar2 = (ulonglong)(uVar12 - uVar14) * 0xeeeeeeef;
          uVar13 = (uint)lVar2;
          iVar3 = ((uVar10 - ((int)uVar14 >> 0x1f)) - (uint)(uVar12 < uVar14)) * -0x11111111 +
                  (uVar12 - uVar14) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
          if (iVar3 < 0) {
            bVar16 = 0xfffffffc < uVar13;
            uVar13 = uVar13 + 3;
            iVar3 = iVar3 + (uint)bVar16;
          }
          uVar10 = uVar13 >> 2 | iVar3 << 0x1e;
          uVar4 = FUN_0c125c54(0x2cbdb94c,0x2cbdb94c,uVar10);
          FUN_0c12a8bc(&uStack_60,0x3f,uVar4,uVar10);
          func_0x0c4c8d60(uVar6,0x2cb417c4,&uStack_60);
        }
      }
      else {
        uVar4 = FUN_0c125c38(_FUN_0c575d0c);
        uVar5 = FUN_0c67e758(uVar14 - (uint)uVar17,
                             -(int)((ulonglong)uVar17 >> 0x20) - (uint)(uVar14 < (uint)uVar17),0xe10
                             ,0);
        FUN_0c12a8bc(&uStack_60,0x3f,uVar4,uVar5,(uVar14 % 0xe10) / 0x3c);
        func_0x0c4c8d60(uVar6,0x2cb417c4,&uStack_60);
      }
    }
    iVar3 = iRam2011d360;
    uVar4 = FUN_0c125c38(0x2cbdb774);
    uVar4 = FUN_0c5669ac(iVar3,uVar4,&UNK_0c6360b5,0);
    func_0x0c4c8628(uVar4,0x144,0x50);
    uVar5 = FUN_0c988490(uVar4);
    uStack_60 = (uint)uStack_60._3_1_ << 0x18;
    uStack_60 = CONCAT22(uStack_60._2_2_,0xdcc7);
    func_0x0c4c8a70(uVar5,uStack_60,0);
    func_0x0c4c9188(uVar4,5,0,0xffffffe4);
    if (iStack_6c != 0) {
      FUN_0c5fc1fc();
    }
  }
  return;
}


