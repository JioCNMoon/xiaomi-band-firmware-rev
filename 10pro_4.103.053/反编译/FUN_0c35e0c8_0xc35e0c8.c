// FUN_0c35e0c8 @ 0xc35e0c8  (thumb)

void FUN_0c35e0c8(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar4;
  
  if ((param_2 & 0xc) != 0) {
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfe3cc,0x2cda0b18);
    }
    FUN_0c353168(uRam20102c70);
    uRam20102c70 = 0;
  }
  if (-1 < (int)(param_2 << 0x1f)) {
    return;
  }
  iVar2 = FUN_0ca28e80(uRam200d344c,uRam2010246c + 0x20102470,0x800 - (uint)uRam2010246c,0x200d344c,
                       unaff_r4,unaff_r5);
  if (-1 < iVar2) {
    uVar3 = iVar2 + (uint)uRam2010246c & 0xffff;
    uRam2010246c = (ushort)(iVar2 + (uint)uRam2010246c);
    if (uVar3 != 0) {
      bVar1 = false;
      if (cRam20102470 == '\x04') goto LAB_0c35d76c;
LAB_0c35d70e:
      if (((cRam20102470 == '\x05') || (cRam20102470 == '\x02')) && (4 < uVar3)) {
        uVar4 = (uint)(ushort)(sRam20102473 + 5);
        do {
          if (uVar3 < uVar4) {
            return;
          }
          FUN_0c3673ac(1,0x20102470,uVar4);
          if (iRam20102468 == 0) {
            if (bVar1) goto LAB_0c35d748;
LAB_0c35d780:
            FUN_0cb8b668(0x20102470,uVar4);
            bVar1 = false;
          }
          else {
            iVar2 = (**(code **)(iRam20102468 + 0xc))(0x20102470,uVar4);
            if (iVar2 == 0) goto LAB_0c35d780;
LAB_0c35d748:
            bVar1 = true;
          }
          uVar3 = uRam2010246c - uVar4 & 0xffff;
          uRam2010246c = (ushort)(uRam2010246c - uVar4);
          func_0x0c595c58(0x20102470,uVar4 + 0x20102470,uVar3);
          if (uVar3 == 0) {
            return;
          }
          if (cRam20102470 != '\x04') goto LAB_0c35d70e;
LAB_0c35d76c:
          if (uVar3 < 3) {
            return;
          }
          uVar4 = bRam20102472 + 3;
        } while( true );
      }
    }
  }
  return;
}


