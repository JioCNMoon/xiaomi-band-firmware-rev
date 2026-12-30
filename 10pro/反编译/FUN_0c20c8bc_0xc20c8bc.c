// FUN_0c20c8bc @ 0xc20c8bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20c8bc(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c20c8bc:
  FUN_0c1b724c();
  do {
    iVar3 = unaff_r4[4];
    if (iVar3 == 0x5d) {
LAB_0c20cad0:
      FUN_0c1b3f50();
      *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if ((unaff_r4[4] == 0x3d) && (*(int *)(unaff_r7 + 0x84) != 0)) {
        FUN_0c1d0f88();
        iVar3 = FUN_0c20305c();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        FUN_0c1b58cc();
        if (*(int *)(unaff_r7 + 0x10) != 0) {
          FUN_0c1b3f50();
        }
        iVar3 = FUN_0c20ae9c();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        FUN_0c1d12ac();
        FUN_0c1b58cc();
        uVar1 = *(undefined4 *)(unaff_r7 + 0x84);
      }
      else {
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          FUN_0c202220();
          return 0xffffffff;
        }
        func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + unaff_r10,0xb1,
                        *(int *)(unaff_r7 + 0xc) - unaff_r10);
        uVar1 = 0;
        *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) =
             *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) + -1;
      }
      return uVar1;
    }
    if (unaff_r5 != 0) {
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
      if (uVar2 == 0x5d) goto LAB_0c20cad0;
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
        unaff_r5 = 1;
        goto LAB_0c20c85c;
      }
      if (uVar2 != 0x2c) break;
      FUN_0c1b3f50();
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      iVar3 = unaff_r4[4];
      if (iVar3 == 0x5d) goto LAB_0c20cad0;
    }
    unaff_r5 = 0;
LAB_0c20c85c:
    if ((uVar2 & 0xffffffdf) != 0x5b) break;
    iVar3 = FUN_0c203e7c();
    if (iVar3 == 0x2c) {
LAB_0c20c910:
      if (unaff_r5 == 0) goto LAB_0c20cc1c;
      FUN_0c1d1aa4();
    }
    else {
      if (iVar3 != 0x3d) {
        if (iVar3 == 0x5d) goto LAB_0c20c910;
        break;
      }
      if (unaff_r5 != 0) {
        uVar1 = FUN_0c202220();
        return uVar1;
      }
LAB_0c20cc1c:
      FUN_0c1b3f50();
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
      FUN_0c1b3f50();
    }
    iVar3 = FUN_0c20bf70();
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  } while( true );
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r6;
  iVar3 = FUN_0c208a38();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0c20418c();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  if (unaff_r5 == 0) {
    FUN_0c1b3f50();
    FUN_0c21a21c(unaff_r4[0x10] + 0x100,*(undefined1 *)(unaff_r7 + 0x34));
    FUN_0c1b3f50();
    if (unaff_r4[4] == 0x3d) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      uVar1 = FUN_0c1d0f88();
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      iVar3 = FUN_0c20305c();
      if (iVar3 == 0) {
        FUN_0c1b3f50();
        iVar3 = FUN_0c20ae9c();
        if (iVar3 == 0) {
          if ((*(int *)(unaff_r7 + 0x28) == 0xb6) || (*(int *)(unaff_r7 + 0x28) == 0x3c)) {
            FUN_0c1b7140();
          }
          FUN_0c1b58cc();
          goto code_r0x0c20c8bc;
        }
      }
      if (0xd3 < *(int *)(unaff_r7 + 0x24)) {
        FUN_0c1b64b4(*(undefined4 *)(*unaff_r4 + 0x10),*(int *)(unaff_r7 + 0x24));
      }
      return 0xffffffff;
    }
  }
  else {
    FUN_0c1d1aa4();
  }
  goto code_r0x0c20c8bc;
}


