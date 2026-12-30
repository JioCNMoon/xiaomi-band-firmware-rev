// FUN_0c54aec4 @ 0xc54aec4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54aec4(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uStack_3c0;
  undefined1 auStack_3b4 [912];
  
  if (cRam2011a31e == '\0') {
    FUN_0c130d20(3,0x2cbd1e20,0x2cbf6748,0x2cd35cd4,uRam2011a31f);
    return;
  }
  func_0x0c4c8980(auStack_3b4,0,0x38c);
  iVar2 = FUN_0c130b48(0x2011a78c,auStack_3b4,0x38c);
  iVar7 = iRam2011a790;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbd1e44,0x2cbf6748,0x2cd35cd4);
    return;
  }
  if (iRam2011a790 != 0) {
    uVar3 = FUN_0c125c38(0x2cbd1e64);
    FUN_0c40a950(iVar7,uVar3);
  }
  uVar3 = _FUN_0c54b1c0;
  if (cRam2011a31c == '\0') {
    piVar9 = (int *)0x2011a794;
    iVar7 = 0x2011a78c;
    do {
      piVar9 = piVar9 + 1;
      if (*piVar9 != 0) {
        func_0x0c4c7fa0(*(undefined4 *)(iVar7 + 0x1c),0x2cbd1e7c);
        func_0x0c4c8d60(*(undefined4 *)(iVar7 + 0x20),uVar3,0x2cb2de68);
        uVar13 = FUN_0c3fb858();
        bVar12 = (int)uVar13 != 9;
        uVar10 = (int)((ulonglong)uVar13 >> 0x20);
        if (bVar12) {
          uVar10 = uVar3;
        }
        uVar6 = 0x2cbd1eb0;
        if (!bVar12) {
          uVar6 = 0x2cbd1ea4;
          uVar10 = _FUN_0c54b1c0;
        }
        func_0x0c4c8d60(*(undefined4 *)(iVar7 + 0x7c),uVar10,uVar6);
        func_0x0c4c9160(*(undefined4 *)(iVar7 + 0x7c),0);
        FUN_0c988258(*piVar9);
      }
      iVar7 = iVar7 + 0xdc;
    } while (iVar7 != 0x2011aafc);
    return;
  }
  uVar8 = 0;
  iVar7 = FUN_0c54589c(iRam2011ad40);
  bVar1 = *(byte *)(iRam2011ad40 + 0x17c);
  uStack_3c0 = FUN_0c131664(0);
  iVar2 = FUN_0c134990(&uStack_3c0);
  iVar4 = FUN_0c545c80();
  piVar9 = (int *)0x2011a794;
  uVar11 = *(int *)(iVar4 + 0xc) - *(int *)(iVar2 + 0xc);
  if (uVar11 != 0) {
    uVar11 = 1;
  }
  iVar2 = 0x2011a864;
  do {
    piVar9 = piVar9 + 1;
    if (*piVar9 != 0) {
      FUN_0c988290();
      func_0x0c4c7e08(0);
      iVar4 = *piVar9;
      if (((uVar8 & 0xff) < (uint)bVar1) && (uVar11 < bVar1)) {
        if (iVar4 != 0) {
          func_0x0c4c91b0(iVar4,1);
        }
      }
      else if (iVar4 != 0) {
        func_0x0c4c8960(iVar4,1);
      }
      iVar4 = (short)uVar11 * 0x18 + 0x17e;
      uVar10 = *(undefined4 *)(iVar2 + -0xbc);
      uVar3 = FUN_0c548b38(iRam2011ad40 + iVar4);
      func_0x0c4c7fa0(uVar10,uVar3);
      uVar3 = uRam2cd1a694;
      uVar10 = uRam2cd1a6a0;
      uVar6 = uRam2011a7ac;
      if (uVar8 == 0) {
LAB_0c54b174:
        uVar3 = FUN_0c125c38(uVar10);
        func_0x0c4c8d60(uVar6,_FUN_0c54b1c0,uVar3);
      }
      else if (uVar8 == 1) {
        uVar10 = FUN_0c125c38(uRam2cd1a694);
        iVar5 = func_0x0c4c9518(0x2011a940,uVar10);
        uVar10 = uVar3;
        uVar6 = uRam2011a888;
        if (iVar5 != 0) goto LAB_0c54b174;
      }
      else {
        uVar10 = *(undefined4 *)(iVar2 + -0xb8);
        uVar3 = FUN_0c5487a0((iVar7 + uVar8) % 7);
        func_0x0c4c8d60(uVar10,_FUN_0c54b1c0,uVar3);
      }
      iVar5 = func_0x0c4c7ff0(*(undefined4 *)(iVar2 + -0xb8));
      uVar3 = uRam2cd1a694;
      if (iVar5 < 0x66) {
        uVar6 = *(undefined4 *)(iVar2 + -0x5c);
        uVar3 = FUN_0c548c2c(iRam2011ad40 + iVar4);
        uVar10 = FUN_0c548cb8(iRam2011ad40 + iVar4);
        FUN_0c543ccc(uVar6,uVar3,uVar10);
        func_0x0c4c7e08(1);
        FUN_0c988270(*piVar9);
      }
      else {
        uVar10 = FUN_0c125c38(uRam2cd1a694);
        iVar5 = func_0x0c4c9518(iVar2,uVar10);
        if (iVar5 != 0) {
          uVar10 = FUN_0c125c38(uVar3);
          FUN_0c125c38(uVar3);
          iVar5 = func_0x0c4c85b0();
          func_0x0c4c8db0(iVar2,uVar10,iVar5 + 1);
          FUN_0c5458c4(iVar2 + -0xb4);
          func_0x0c4c7b98(*(undefined4 *)(iVar2 + -0xb8),iVar2 + -0xb4,0);
          *(int *)(iVar2 + -0x98) = *piVar9;
          func_0x0c4c8bf8(*(undefined4 *)(iVar2 + -0xb8),3);
        }
        uVar6 = *(undefined4 *)(iVar2 + -0x5c);
        uVar3 = FUN_0c548c2c(iRam2011ad40 + iVar4);
        uVar10 = FUN_0c548cb8(iRam2011ad40 + iVar4);
        FUN_0c543ccc(uVar6,uVar3,uVar10);
        func_0x0c4c7e08(1);
      }
      uVar11 = uVar11 + 1 & 0xff;
    }
    uVar8 = uVar8 + 1;
    iVar2 = iVar2 + 0xdc;
    if (uVar8 == 4) {
      return;
    }
  } while( true );
}


