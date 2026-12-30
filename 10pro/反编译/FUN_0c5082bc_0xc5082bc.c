// FUN_0c5082bc @ 0xc5082bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5082bc(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  int iVar7;
  
  iVar2 = FUN_0c504998();
  iVar3 = FUN_0c131664(0);
  iVar2 = iVar2 - (iVar3 - iRam20117500);
  iVar3 = iVar2;
  iVar7 = iRam20117500;
  FUN_0c130d20(6,0x2cbc0b90,0x2cb7aa24,0x2cd2c4a8,iVar2,iRam20117500);
  if (iRam201175fc == 0) {
    if (0 < iVar2) {
      return;
    }
    goto LAB_0c5083b4;
  }
  if (iVar2 - 1U < 0x54600) {
    uVar4 = FUN_0c67ddfc(((float)(longlong)(iVar2 / 0x3c) * 10.0) / 60.0,iVar2 * -0x77777777);
    uVar6 = FUN_0c685550(uVar4);
    fVar5 = (float)FUN_0c67e49c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar5 = fVar5 / 10.0;
    if (fVar5 == 95.0 || fVar5 < 95.0 != NAN(fVar5)) {
      if (fVar5 == 59.0 || fVar5 < 59.0 != NAN(fVar5)) {
        if (fVar5 == 32.0 || fVar5 < 32.0 != NAN(fVar5)) {
          fVar5 = -(fVar5 * 0.0189) + fVar5 * fVar5 * 8e-05 + 0.9983;
          if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) goto LAB_0c508358;
          if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
            cRam201174f8 = 'd';
            goto FUN_0c50835c;
          }
        }
        else {
          fVar5 = -(_FUN_0c508590 * fVar5) + fVar5 * fVar5 * 6e-05 + 0.964;
        }
      }
      else {
        fVar5 = -(fVar5 * 0.0204) + fVar5 * fVar5 * 0.0001 + 1.0398;
        if ((int)((uint)(fVar5 < 0.01) << 0x1f) < 0) {
          cRam201174f8 = '\x01';
          goto FUN_0c50835c;
        }
      }
      uVar4 = FUN_0c67ddfc(fVar5 * 100.0);
      uVar6 = FUN_0c685550(uVar4);
      cRam201174f8 = FUN_0c67e45c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
LAB_0c508358:
      cRam201174f8 = '\0';
    }
FUN_0c50835c:
    FUN_0c130d20(6,0x2cbc0bc4,0x2cb7aa24,0x2cd2c4a8,cRam201174f8);
    FUN_0c9a40c8(iRam201175fc,iVar2);
    FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
    if (cRam201174f8 == cRam200d8384) {
      return;
    }
    if (iRam20117600 == 0) {
      if (iRam201175e4 == 0) {
        return;
      }
    }
    else {
FUN_0c50842c:
      FUN_0c50822c(iRam20117600,1);
LAB_0c508432:
      if (iRam201175e4 == 0) goto LAB_0c50839e;
    }
    FUN_0c508598(iRam201175e4,1);
  }
  else {
    FUN_0c9a40c8(iRam201175fc,0);
    FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
    cVar1 = cRam201174f8;
    cRam201174f8 = 'd';
    FUN_0c130d20(6,_FUN_0c50855c,0x2cb7aa24,0x2cd2c4a8,iVar3,iVar7);
    FUN_0c130d20(6,0x2cbc0c4c,0x2cb7aa24,0x2cd2c4a8,cVar1,cRam201174f8);
    if (iRam201175dc != 0) {
      func_0x0c4c8c08();
      iRam201175dc = 0;
    }
    if (cRam201174f8 != cRam200d8384) {
      if (iRam20117600 != 0) goto FUN_0c50842c;
      goto LAB_0c508432;
    }
  }
LAB_0c50839e:
  if (0 < iVar2) {
    return;
  }
  if (iRam201175fc != 0) {
    FUN_0c9a40c8(iRam201175fc,0);
    FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
  }
LAB_0c5083b4:
  if (iRam201175dc != 0) {
    func_0x0c4c8c08();
    iRam201175dc = 0;
  }
  return;
}


