// FUN_0c3450fc @ 0xc3450fc  (thumb)

int FUN_0c3450fc(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r9;
  float fVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  
  if (unaff_r4 - unaff_r5 < 0x17) {
    iRam200cc444 = unaff_r5;
    if ((((unaff_r6 == 0) && (5 < unaff_r4 - unaff_r5)) &&
        (fVar4 = (float)((ulonglong)unaff_d8 >> 0x20), fVar4 != 2.0 && fVar4 < 2.0 == NAN(fVar4)))
       && ((int)((uint)(fVar4 < 45.0) << 0x1f) < 0)) {
      iRam200cc444 = unaff_r5 + 1;
    }
  }
  else {
    uVar5 = FUN_0c131664(0);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (uint)uVar5;
    uVar5 = FUN_0c31b0d0(0x2cd08e64,iVar3,0,0);
    *(undefined8 *)unaff_r9 = uVar5;
    FUN_0c130d20(1,0x2cb6bea4,uVar2,iVar3);
    uVar1 = (uint)(uVar2 < *unaff_r9);
    iRam200cc444 = unaff_r4;
    if ((iVar3 - unaff_r9[1] == uVar1 &&
         (uint)(0x3b < uVar2 - *unaff_r9) <= (iVar3 - unaff_r9[1]) - uVar1) && (unaff_r6 == 1)) {
      iRam200cc444 = unaff_r5;
      FUN_0c130d20();
    }
  }
  uRam201070a8 = 1;
  return iRam200cc444;
}


