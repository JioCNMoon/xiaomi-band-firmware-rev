// FUN_0c20c678 @ 0xc20c678  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20c678(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r6;
  int iVar4;
  undefined4 *unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  uint uStack00000000;
  undefined4 uStack00000004;
  
code_r0x0c20c678:
  uStack00000004 = 1;
  uStack00000000 = unaff_r7[7];
  FUN_0c1b724c();
  do {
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
        uVar1 = unaff_r7[0x21];
      }
      else {
        if (unaff_r7[4] == 0) {
          FUN_0c202220();
          return 0xffffffff;
        }
        func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + iVar4,0xb1,unaff_r7[3] - iVar4);
        uVar1 = 0;
        *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) =
             *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) + -1;
      }
      return uVar1;
    }
    if (unaff_r6 != 0) {
      uVar1 = FUN_0c202220();
      return uVar1;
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
      uVar2 = unaff_r4[4];
      if (uVar2 == 0x5d) goto LAB_0c20cad2;
      if (uVar2 == 0xffffffa5) {
        iVar3 = FUN_0c20305c();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        uVar2 = unaff_r4[4];
        if ((uVar2 == 0x2c) || (uVar2 == 0x5d)) {
          uVar1 = FUN_0c202220();
          return uVar1;
        }
        unaff_r6 = 1;
        goto LAB_0c20c628;
      }
      if (uVar2 != 0x2c) break;
      FUN_0c1b3f50();
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      iVar3 = unaff_r4[4];
      if (iVar3 == 0x5d) goto LAB_0c20cad2;
    }
    unaff_r6 = 0;
LAB_0c20c628:
    if ((uVar2 & 0xffffffdf) != 0x5b) break;
    iVar3 = FUN_0c203e7c();
    if (iVar3 == 0x2c) {
LAB_0c20c714:
      if (unaff_r6 == 0) goto LAB_0c20cc3a;
      FUN_0c1d1aa4();
    }
    else {
      if (iVar3 != 0x3d) {
        if (iVar3 == 0x5d) goto LAB_0c20c714;
        break;
      }
      if (unaff_r6 != 0) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
LAB_0c20cc3a:
      FUN_0c1b3f50();
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
      FUN_0c1b3f50();
    }
    uStack00000000 = unaff_r7[0xc] & 2;
    uStack00000004 = 1;
    iVar3 = FUN_0c20bf70();
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  } while( true );
  unaff_r7[9] = unaff_r10;
  unaff_r7[0xd] = unaff_r10;
  iVar3 = FUN_0c205508();
  unaff_r7[9] = iVar3;
  if (iVar3 == 0) goto LAB_0c20cc6a;
  iVar3 = FUN_0c204b6c();
  if (iVar3 != 0) goto LAB_0c20cddc;
  unaff_r7[10] = 0xb6;
  unaff_r7[0xb] = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
  if (unaff_r6 == 0) {
    FUN_0c1b3f50();
    FUN_0c21a21c(unaff_r4[0x10] + 0x100,*(undefined1 *)(unaff_r7 + 0xd));
    FUN_0c1b3f50();
    if (unaff_r4[4] == 0x3d) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      uVar1 = FUN_0c1d0f88();
      *unaff_r7 = uVar1;
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) {
LAB_0c20cddc:
        iVar3 = unaff_r7[9];
LAB_0c20cc6a:
        if (0xd3 < iVar3) {
          FUN_0c1b64b4(*(undefined4 *)(*unaff_r4 + 0x10),iVar3);
        }
        return 0xffffffff;
      }
      FUN_0c1b3f50();
      iVar3 = FUN_0c20ae9c();
      if (iVar3 != 0) goto LAB_0c20cddc;
      if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
        FUN_0c1b7140();
      }
      FUN_0c1b58cc();
    }
  }
  else {
    FUN_0c1d1aa4();
  }
  goto code_r0x0c20c678;
}


