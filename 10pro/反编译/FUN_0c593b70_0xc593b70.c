// FUN_0c593b70 @ 0xc593b70  (thumb)

void FUN_0c593b70(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_88;
  uint uStack_78;
  int iStack_74;
  char acStack_70 [8];
  undefined1 auStack_68 [68];
  
  uVar2 = FUN_0c125c38(0x2cbe28e4);
  uVar2 = FUN_0c40a6c4(param_1,uVar2,0,0,0);
  func_0x0c4c8960(uVar2,0x40000);
  uVar3 = FUN_0c593af0(param_1);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,10);
  uRam2011ea88 = uVar3;
  uVar4 = FUN_0c98a9e0(uVar3);
  uRam2011ea8c = uVar4;
  func_0x0c4c8ef0(uVar4,uVar3,0,0x10,0x14);
  func_0x0c4c8628(uVar4,0x160,0x82);
  func_0x0c4c80a0(uVar4,8,0);
  func_0x0c4c93c0(uVar4,8,0);
  func_0x0c4c83f8(uVar4,0,0x80000);
  func_0x0c4c83f8(uVar4,0,0);
  func_0x0c4c8ff0(uVar4,4,0);
  func_0x0c4c8ff0(uVar4,0,0x50000);
  func_0x0c4c8770(uVar4,0,0);
  FUN_0c98a9fc(uVar4,5);
  FUN_0c98ad0c(uVar4,0,3);
  FUN_0c98aad8(uVar4,0x2d0);
  FUN_0c98abcc(uVar4,2,0,0x17);
  FUN_0c98abcc(uVar4,1,0,0x1e);
  FUN_0c98ae7c(uVar4,2,0,0,3,3,1,100);
  FUN_0c98ae7c(uVar4,1,0,0,2,2,1,0x40);
  FUN_0c3ff898(uVar4,0x2010cebc,0x66,0x70000);
  func_0x0c4c93c0(uVar4,4,0x70000);
  func_0x0c4c7c60(uVar4,0,0x70000);
  func_0x0c4c8f10(uVar4,10,0x70000);
  func_0x0c4c89c0(uVar4,0,0x70000);
  func_0x0c4c8960(uVar4,0x80000);
  func_0x0c4c83f0(uVar4,&UNK_0c65290d,0x1d,0);
  uRam2011ea94 = FUN_0c98e00c(uVar4,0xff3f3f,0);
  FUN_0c98e144(uVar4,uRam2011ea94,0x1e);
  uRam2011ea90 = FUN_0c98e00c(uVar4,0x29b9ff,0);
  FUN_0c98e144(uVar4,uRam2011ea90,0x1e);
  uRam2011ea98 = FUN_0c98e00c(uVar4,0x979797,0);
  uVar10 = 0x1e;
  FUN_0c98e144(uVar4,uRam2011ea98,0x1e);
  iVar7 = 0x2011ea0c;
  iVar11 = 0;
  do {
    iVar9 = (uint)*(byte *)(iVar7 + 4) + (uint)*(byte *)(iVar7 + 5);
    uVar8 = (uint)*(byte *)(iVar7 + 0x34) + (uint)*(byte *)(iVar7 + 0x35);
    if (iVar9 == 0) {
      if (uVar8 != 0) {
        FUN_0c98e298(uRam2011ea8c,uRam2011ea94,iVar11,0);
        FUN_0c98e298(uRam2011ea8c,uRam2011ea94,iVar11,uVar8);
        goto LAB_0c593d7e;
      }
    }
    else {
      if (uVar8 != 0) {
        FUN_0c98e298(uRam2011ea8c,uRam2011ea94,iVar11,0);
        FUN_0c98e298(uRam2011ea8c,uRam2011ea94,iVar11,iVar9 + uVar8);
      }
      FUN_0c98e298(uRam2011ea8c,uRam2011ea90,iVar11,0);
      FUN_0c98e298(uRam2011ea8c,uRam2011ea90,iVar11,iVar9);
      uVar8 = iVar9 + uVar8;
LAB_0c593d7e:
      if (uVar10 < uVar8) {
        uVar10 = uVar8;
      }
    }
    iVar11 = iVar11 + 1;
    iVar7 = iVar7 + 2;
  } while (iVar11 != 0x18);
  if (0x1e < uVar10) {
    FUN_0c98abcc(uRam2011ea8c,1,0,uVar10);
    FUN_0c98abcc(uRam2011ea8c,0,0,uVar10);
    FUN_0c98e144(uRam2011ea8c,uRam2011ea90,uVar10);
    FUN_0c98e144(uRam2011ea8c,uRam2011ea98,uVar10);
    FUN_0c98e144(uRam2011ea8c,uRam2011ea94,uVar10);
  }
  uVar3 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar3,0x172);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,3);
  FUN_0c130d20(6,0x2cbe2dc8,0x2cbe266c,0x2cd3c368,cRam2011ea7a,uRam2011ea76);
  if ((uint)uRam2011ea70 + (uint)uRam2011ea72 == 0) {
    func_0x0c4c9188(uVar3,2,0,0x14c);
    FUN_0c3ff898(uVar3,0x2010cf34,0xff,0);
    uVar4 = FUN_0c125c38(0x2cbe2de8);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
LAB_0c593f80:
    iVar7 = func_0x0c4c9578(uVar2);
  }
  else {
    func_0x0c4c9188(uVar3,2,0,0x13e);
    FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
    if ((cRam2011ea7a == '\x01') || (cRam2011ea7a != '\x02')) {
      uVar4 = 0x2cbe2d74;
    }
    else {
      uVar4 = 0x2cbe2da8;
    }
    uVar4 = FUN_0c125c38(uVar4);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
    uVar4 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
    func_0x0c4c8420(uVar4,0x172);
    func_0x0c4c8830(uVar4,2,0);
    uStack_88 = CONCAT13(uStack_88._3_1_,0x660000);
    uStack_88 = CONCAT22(uStack_88._2_2_,0x6666);
    func_0x0c4c8a70(uVar4,uStack_88,0);
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0);
    FUN_0c131664(&uStack_78);
    func_0x0c4c8980(auStack_68,0,0x40);
    if (-iStack_74 < (int)(uint)(uRam2011ea76 < uStack_78)) {
      uVar8 = uStack_78 - uRam2011ea76;
      uVar10 = iStack_74 - (uint)(uStack_78 < uRam2011ea76);
      if ((int)(uint)(uVar8 < 0xe10) <= (int)uVar10) {
        uStack_78 = uRam2011ea76;
        iStack_74 = 0;
        iVar7 = FUN_0c134990(&uStack_78);
        readjust_scroll(acStack_70,10);
        if (acStack_70[0] == '\x01') {
          iVar11 = *(int *)(iVar7 + 8);
          if (iVar11 < 0xd) {
            if (iVar11 == 0xc) {
              uVar3 = 0x2cbdb930;
            }
            else {
              uVar3 = 0x2cbdb914;
            }
            uVar3 = FUN_0c125c38(uVar3);
            func_0x0c4c8d60(uVar4,uVar3,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4));
          }
          else {
            uVar3 = FUN_0c125c38(0x2cbdb930);
            func_0x0c4c8d60(uVar4,uVar3,iVar11 + -0xc,*(undefined4 *)(iVar7 + 4));
            if (iVar11 + -0xc == 0xc) {
              uVar3 = FUN_0c125c38(0x2cbdb914);
              func_0x0c4c8d60(uVar4,uVar3,0,*(undefined4 *)(iVar7 + 4));
            }
          }
        }
        else {
          uVar3 = FUN_0c125c38(0x2cbdb8fc);
          FUN_0c12a8bc(auStack_68,0x3f,uVar3,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4));
          func_0x0c4c8d60(uVar4,0x2cb417c4,auStack_68);
        }
        goto LAB_0c593f80;
      }
      if ((int)uVar10 < (int)(uint)(uVar8 < 0x3c)) goto LAB_0c593f16;
      uVar5 = (uVar8 + uVar10 + (uint)CARRY4(uVar8,uVar10)) % 0xf;
      uVar6 = uVar8 - uVar5;
      lVar1 = (ulonglong)uVar6 * 0xeeeeeeef;
      uVar10 = (uint)lVar1 >> 2 |
               ((uVar10 - (uVar8 < uVar5)) * -0x11111111 + uVar6 * -0x11111112 +
               (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
      uVar3 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar10);
    }
    else {
LAB_0c593f16:
      uVar10 = FUN_0c125c38(0x2cbd9580);
      uVar3 = 0x2cb417c4;
    }
    FUN_0c12a8bc(auStack_68,0x3f,uVar3,uVar10);
    func_0x0c4c8d60(uVar4,0x2cb417c4,auStack_68);
    iVar7 = func_0x0c4c9578(uVar2);
  }
  if (iVar7 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c3c8,0x2cb349dc);
    return;
  }
  iVar7 = func_0x0c4c81d8();
  func_0x0c4c9550(uVar2,iVar7 + -1);
  return;
}


