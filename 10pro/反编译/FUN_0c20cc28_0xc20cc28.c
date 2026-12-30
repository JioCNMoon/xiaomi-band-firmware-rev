// FUN_0c20cc28 @ 0xc20cc28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20cc28(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c20cc28:
  FUN_0c21a21c(param_1 + 0x100,param_2);
  FUN_0c1b3f50();
LAB_0c20c91e:
  iVar1 = FUN_0c20bf70();
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  do {
    iVar1 = unaff_r4[4];
    if (iVar1 == 0x5d) {
LAB_0c20cad0:
      FUN_0c1b3f50();
      *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
      iVar1 = FUN_0c20305c();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if ((unaff_r4[4] == 0x3d) && (*(int *)(unaff_r7 + 0x84) != 0)) {
        FUN_0c1d0f88();
        iVar1 = FUN_0c20305c();
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        FUN_0c1b58cc();
        if (*(int *)(unaff_r7 + 0x10) != 0) {
          FUN_0c1b3f50();
        }
        iVar1 = FUN_0c20ae9c();
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        FUN_0c1d12ac();
        FUN_0c1b58cc();
        uVar2 = *(undefined4 *)(unaff_r7 + 0x84);
      }
      else {
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          FUN_0c202220();
          return 0xffffffff;
        }
        func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + unaff_r10,0xb1,
                        *(int *)(unaff_r7 + 0xc) - unaff_r10);
        uVar2 = 0;
        *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) =
             *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) + -1;
      }
      return uVar2;
    }
    if (unaff_r5 != 0) {
      uVar2 = FUN_0c202220();
      return uVar2;
    }
    while( true ) {
      if (iVar1 == 0x2c) {
        iVar1 = FUN_0c20305c();
      }
      else {
        iVar1 = FUN_0c202220();
      }
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      uVar3 = unaff_r4[4];
      if (uVar3 == 0x5d) goto LAB_0c20cad0;
      if (uVar3 == 0xffffffa5) {
        iVar1 = FUN_0c20305c();
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        uVar3 = unaff_r4[4];
        if ((uVar3 == 0x2c) || (uVar3 == 0x5d)) {
          uVar2 = FUN_0c202220();
          return uVar2;
        }
        unaff_r5 = 1;
        goto LAB_0c20c85c;
      }
      if (uVar3 != 0x2c) break;
      FUN_0c1b3f50();
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      iVar1 = unaff_r4[4];
      if (iVar1 == 0x5d) goto LAB_0c20cad0;
    }
    unaff_r5 = 0;
LAB_0c20c85c:
    if ((uVar3 & 0xffffffdf) == 0x5b) {
      iVar1 = FUN_0c203e7c();
      if (iVar1 == 0x2c) break;
      if (iVar1 == 0x3d) {
        if (unaff_r5 != 0) {
          uVar2 = FUN_0c202220();
          return uVar2;
        }
        goto LAB_0c20cc1c;
      }
      if (iVar1 == 0x5d) break;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x34) = unaff_r6;
    iVar1 = FUN_0c208a38();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c20418c();
    if (iVar1 != 0) {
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
        uVar2 = FUN_0c1d0f88();
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        iVar1 = FUN_0c20305c();
        if (iVar1 != 0) {
LAB_0c20cc6a:
          if (*(int *)(unaff_r7 + 0x24) < 0xd4) {
            return 0xffffffff;
          }
          FUN_0c1b64b4(*(undefined4 *)(*unaff_r4 + 0x10),*(int *)(unaff_r7 + 0x24));
          return 0xffffffff;
        }
        FUN_0c1b3f50();
        iVar1 = FUN_0c20ae9c();
        if (iVar1 != 0) goto LAB_0c20cc6a;
        if ((*(int *)(unaff_r7 + 0x28) == 0xb6) || (*(int *)(unaff_r7 + 0x28) == 0x3c)) {
          FUN_0c1b7140();
        }
        FUN_0c1b58cc();
      }
    }
    else {
      FUN_0c1d1aa4();
    }
    FUN_0c1b724c();
  } while( true );
  if (unaff_r5 == 0) goto LAB_0c20cc1c;
  FUN_0c1d1aa4();
  goto LAB_0c20c91e;
LAB_0c20cc1c:
  FUN_0c1b3f50();
  param_1 = unaff_r4[0x10];
  param_2 = 0;
  goto code_r0x0c20cc28;
}


