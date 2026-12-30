// FUN_0c20ca74 @ 0xc20ca74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20ca74(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r3;
  int *unaff_r4;
  int iVar4;
  undefined4 *unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  
code_r0x0c20ca74:
  if ((in_r3 == 0x2c) || (in_r3 == 0x5d)) {
    uVar2 = FUN_0c202220();
    return uVar2;
  }
  bVar1 = true;
  do {
    if ((in_r3 & 0xffffffdf) == 0x5b) {
      iVar3 = FUN_0c203e7c();
      if (iVar3 == 0x2c) {
LAB_0c20c714:
        if (!bVar1) goto LAB_0c20cc3a;
        FUN_0c1d1aa4();
      }
      else {
        if (iVar3 != 0x3d) {
          if (iVar3 != 0x5d) goto LAB_0c20c630;
          goto LAB_0c20c714;
        }
        if (bVar1) {
          uVar2 = FUN_0c202220();
          return uVar2;
        }
LAB_0c20cc3a:
        FUN_0c1b3f50();
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
        FUN_0c1b3f50();
      }
      iVar3 = FUN_0c20bf70();
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
LAB_0c20c630:
      unaff_r7[9] = unaff_r10;
      unaff_r7[0xd] = unaff_r10;
      iVar3 = FUN_0c205508();
      unaff_r7[9] = iVar3;
      if (iVar3 == 0) goto LAB_0c20cc6a;
      iVar3 = FUN_0c204b6c();
      if (iVar3 != 0) goto LAB_0c20cddc;
      unaff_r7[10] = 0xb6;
      unaff_r7[0xb] = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
      if (bVar1) {
        FUN_0c1d1aa4();
      }
      else {
        FUN_0c1b3f50();
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,*(undefined1 *)(unaff_r7 + 0xd));
        FUN_0c1b3f50();
        if (unaff_r4[4] == 0x3d) {
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          uVar2 = FUN_0c1d0f88();
          *unaff_r7 = uVar2;
          iVar3 = FUN_0c20305c();
          if (iVar3 == 0) {
            FUN_0c1b3f50();
            iVar3 = FUN_0c20ae9c();
            if (iVar3 == 0) {
              if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
                FUN_0c1b7140();
              }
              FUN_0c1b58cc();
              goto LAB_0c20c672;
            }
          }
LAB_0c20cddc:
          iVar3 = unaff_r7[9];
LAB_0c20cc6a:
          if (iVar3 < 0xd4) {
            return 0xffffffff;
          }
          FUN_0c1b64b4(*(undefined4 *)(*unaff_r4 + 0x10),iVar3);
          return 0xffffffff;
        }
      }
LAB_0c20c672:
      FUN_0c1b724c();
    }
    iVar3 = unaff_r4[4];
    if (iVar3 == 0x5d) {
LAB_0c20cad2:
      iVar4 = unaff_r7[1];
      FUN_0c1b3f50();
      *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if ((unaff_r4[4] == 0x3d) && (unaff_r7[0x21] != 0)) {
        FUN_0c1d0f88();
        iVar3 = FUN_0c20305c();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        FUN_0c1b58cc();
        if (unaff_r7[4] != 0) {
          FUN_0c1b3f50();
        }
        iVar3 = FUN_0c20ae9c();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        FUN_0c1d12ac();
        FUN_0c1b58cc();
        uVar2 = unaff_r7[0x21];
      }
      else {
        if (unaff_r7[4] == 0) {
          FUN_0c202220();
          return 0xffffffff;
        }
        func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + iVar4,0xb1,unaff_r7[3] - iVar4);
        uVar2 = 0;
        *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) =
             *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) + -1;
      }
      return uVar2;
    }
    if (bVar1) {
      uVar2 = FUN_0c202220();
      return uVar2;
    }
    while( true ) {
      if (iVar3 == 0x2c) {
        iVar3 = FUN_0c20305c();
      }
      else {
        iVar3 = FUN_0c202220();
      }
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      in_r3 = unaff_r4[4];
      if (in_r3 == 0x5d) goto LAB_0c20cad2;
      if (in_r3 == 0xffffffa5) {
        iVar3 = FUN_0c20305c();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        in_r3 = unaff_r4[4];
        goto code_r0x0c20ca74;
      }
      if (in_r3 != 0x2c) break;
      FUN_0c1b3f50();
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      iVar3 = unaff_r4[4];
      if (iVar3 == 0x5d) goto LAB_0c20cad2;
    }
    bVar1 = false;
  } while( true );
}


