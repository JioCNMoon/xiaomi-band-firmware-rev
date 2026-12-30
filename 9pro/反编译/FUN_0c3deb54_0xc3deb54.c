// FUN_0c3deb54 @ 0xc3deb54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0c3deb54(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int iVar9;
  int *piVar10;
  int unaff_s16;
  
  FUN_0c1c306a();
  FUN_0c3bd8ec();
  *(undefined2 *)(unaff_r4 + 0x2c) = *(undefined2 *)(unaff_r6 + 0x22);
  FUN_0c3bd8ec();
  cVar7 = *(char *)(unaff_r6 + 0x28);
  if (cVar7 != '\x01') {
    cVar7 = (cVar7 == '\x02') * '\x02';
  }
  *(char *)(unaff_r4 + 0x46) = cVar7;
  FUN_0c3bd8ec();
  *(short *)(unaff_r4 + 0x2e) = *(short *)(unaff_r6 + 0x24) / 10 + -0x5a;
  FUN_0c3bd8ec();
  *(short *)(unaff_r4 + 0x30) = *(short *)(unaff_r6 + 0x26) / 10;
  FUN_0c3bd8ec();
  *(int *)(unaff_r5 + 0x28) = unaff_r4;
  cVar7 = *(char *)(unaff_r6 + 0x35);
  if (cVar7 == '\0') {
    cVar7 = *(char *)(unaff_r6 + 0x2a);
    *(char *)(unaff_r5 + 0x4c) = cVar7;
    if (cVar7 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      start_poll();
    }
    else {
      iVar2 = FUN_0c07110c(8);
      *(int *)(unaff_r5 + 0x54) = iVar2;
      if (iVar2 == 0) {
        uVar4 = 0x2c7561d2;
      }
      else {
        iVar2 = FUN_0c07110c(*(undefined1 *)(unaff_r6 + 0x2a),4);
        *(int *)(unaff_r5 + 0x50) = iVar2;
        uVar4 = _FUN_0c3ded50;
        if (iVar2 != 0) {
          for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(unaff_r6 + 0x2a); iVar2 = iVar2 + 1) {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x50) + iVar2 * 4) =
                 *(undefined4 *)(*(int *)(unaff_r6 + 0x2c) + iVar2 * 4);
            iVar3 = FUN_0c3d7628(*(undefined2 *)(*(int *)(unaff_r5 + 0x50) + iVar2 * 4));
            iVar5 = *(int *)(unaff_r5 + 0x54);
            iVar9 = iVar5 + iVar2 * 8;
            if (*(char *)(iVar3 + 8) == '\0') {
              *(undefined1 *)(iVar5 + iVar2 * 8) = 0;
              *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 4);
            }
            else if (*(char *)(iVar3 + 8) == '\x01') {
              *(undefined1 *)(iVar5 + iVar2 * 8) = 1;
              if (*(int *)(iVar9 + 4) != 0) {
                FUN_0c070790();
                *(undefined4 *)(iVar9 + 4) = 0;
              }
              iVar5 = func_0x0c434888(*(undefined4 *)(iVar3 + 4));
              iVar5 = FUN_0c07110c(iVar5 + 1);
              *(int *)(iVar9 + 4) = iVar5;
              if (iVar5 == 0) {
                FUN_0c06b0e8(3,uVar4,0x2c69dc67,0x2c758efa);
              }
              else {
                uVar6 = *(undefined4 *)(iVar3 + 4);
                *(int *)(unaff_r7 + 8) = iVar5;
                *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
                uVar6 = func_0x0c434888(uVar6);
                func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),uVar6)
                ;
              }
            }
          }
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
          start_poll();
          for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(unaff_r6 + 0x2a); iVar2 = iVar2 + 1) {
            FUN_0c46daac();
          }
          return '\x01';
        }
        FUN_0c070790(*(undefined4 *)(unaff_r5 + 0x54));
        uVar4 = 0x2c7561f8;
        *(undefined4 *)(unaff_r5 + 0x54) = 0;
      }
      FUN_0c06b0e8(3,uVar4,0x2c69dc67,0x2c758efa);
    }
    return '\x01';
  }
  iVar2 = *(int *)(unaff_r5 + 0x58);
  if (((unaff_r9 != 0) && (*(char *)(unaff_r9 + 0x70) != '\0')) &&
     (piVar10 = *(int **)(unaff_r9 + 0x74), piVar10 != (int *)0x0)) {
    for (iVar3 = 0; iVar3 < piVar10[1]; iVar3 = iVar3 + 1) {
      iVar5 = iVar3 * 0x10;
      if (piVar10[iVar3 * 4 + 2] == *(int *)(unaff_r5 + 0x24)) {
        iVar2 = 0;
        goto LAB_0c3ded6e;
      }
    }
  }
  cVar1 = *(char *)(iVar2 + 0x2a);
  if ((cVar1 != '\0') && ((cVar1 != '\x01' || (*(int *)(iVar2 + 0x2c) == 0)))) {
    FUN_0c06b0e8(3,0x2c7562b1,0x2c69dc67,0x2c758a91);
    goto LAB_0c3ded18;
  }
  if (*(char *)(iVar2 + 0x3c) == '\0') goto LAB_0c3ded18;
  if ((cVar1 != '\0') &&
     (iVar2 = FUN_0c3d7628(**(undefined2 **)(iVar2 + 0x2c)), *(char *)(iVar2 + 8) != '\0')) {
    uVar4 = 0x2c7562d9;
    goto LAB_0c3ded8e;
  }
  iVar2 = *(int *)(unaff_r5 + 0x58);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(iVar2 + 0x3c);
  if (*(undefined4 **)(iVar2 + 0x2c) != (undefined4 *)0x0) {
    *(undefined4 *)(unaff_r5 + 0x30) = **(undefined4 **)(iVar2 + 0x2c);
  }
  iVar3 = FUN_0c07110c(*(undefined4 *)(unaff_r7 + 0xc),4);
  *(int *)(unaff_r5 + 0x44) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r7 + 0xc);
    uVar8 = *(uint *)(iVar2 + 0x40);
    *(uint *)(unaff_r7 + 8) = uVar8;
    for (iVar3 = 0; iVar3 < *(int *)(unaff_r7 + 0xc); iVar3 = iVar3 + 1) {
      if ((uint)*(byte *)(iVar2 + 0x34) + *(int *)(unaff_r7 + 8) <= uVar8) goto LAB_0c3dee42;
      iVar5 = func_0x0c434888(uVar8);
      iVar5 = FUN_0c07110c(iVar5 + 1);
      if (iVar5 == 0) {
        uVar6 = 0x2c758044;
        uVar4 = 0x2c756323;
        goto LAB_0c3dedc6;
      }
      *(int *)(unaff_r7 + 4) = iVar5;
      iVar5 = func_0x0c434888(uVar8);
      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 4),uVar8,iVar5 + 1);
      *(undefined4 *)(*(int *)(unaff_r5 + 0x44) + iVar3 * 4) = *(undefined4 *)(unaff_r7 + 4);
      iVar5 = func_0x0c434888(uVar8);
      uVar8 = uVar8 + iVar5 + 1;
    }
    goto LAB_0c3def3a;
  }
  uVar6 = 0x2c758044;
  uVar4 = 0x2c7562fd;
LAB_0c3dedc6:
  FUN_0c06b0e8(3,uVar4,0x2c69dc67,uVar6);
LAB_0c3dee42:
  FUN_0c3daff4();
LAB_0c3ded18:
  FUN_0c06b0e8(3,0x2c75634a,0x2c69dc67,0x2c758cc1);
  return cVar7;
LAB_0c3ded6e:
  if (iVar2 == piVar10[iVar3 * 4 + 4]) goto code_r0x0c3ded72;
  if (*(int *)(piVar10[iVar3 * 4 + 5] + iVar2 * 4) == 0) goto LAB_0c3ded18;
  iVar2 = iVar2 + 1;
  goto LAB_0c3ded6e;
code_r0x0c3ded72:
  uVar8 = piVar10[iVar3 * 4 + 3];
  if (uVar8 != 0) {
    *(int *)(unaff_r7 + 0xc) = iVar5;
    iVar2 = FUN_0c3d7628(uVar8 & 0xffff);
    iVar5 = *(int *)(unaff_r7 + 0xc);
    if (*(char *)(iVar2 + 8) != '\0') {
      uVar4 = 0x2c756220;
LAB_0c3ded8e:
      FUN_0c06b0e8(3,uVar4,0x2c69dc67,0x2c758a91);
      goto LAB_0c3ded18;
    }
  }
  *(int *)(unaff_r7 + 0xc) = iVar5;
  iVar2 = piVar10[iVar3 * 4 + 4];
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r5 + 0x58);
  iVar9 = *piVar10;
  iVar2 = FUN_0c07110c(iVar2,4);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  *(int *)(unaff_r5 + 0x44) = iVar2;
  if (iVar2 == 0) {
    uVar6 = 0x2c7586e4;
    uVar4 = 0x2c756245;
    goto LAB_0c3dedc6;
  }
  *(int *)(unaff_r5 + 0x40) = piVar10[iVar3 * 4 + 4];
  *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)((int)piVar10 + iVar5 + 0xc);
  for (uVar8 = 0; uVar8 < (uint)piVar10[iVar3 * 4 + 4]; uVar8 = uVar8 + 1) {
    uVar4 = *(undefined4 *)(piVar10[iVar3 * 4 + 5] + uVar8 * 4);
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    iVar2 = func_0x0c434888(uVar4);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x44);
    uVar4 = FUN_0c07110c(iVar2 + 1);
    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + uVar8 * 4) = uVar4;
    iVar2 = *(int *)(*(int *)(unaff_r5 + 0x44) + uVar8 * 4);
    *(int *)(unaff_r7 + 0xc) = iVar2;
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    if (iVar2 == 0) {
      uVar6 = 0x2c7586e4;
      uVar4 = 0x2c756261;
      goto LAB_0c3dedc6;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    iVar2 = func_0x0c434888(uVar4);
    func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 4),iVar2 + 1);
  }
  if (iVar9 == 0) {
LAB_0c3def3a:
    iVar2 = FUN_0c3de93c();
    if (iVar2 != 0) {
LAB_0c3def4c:
      *(undefined1 *)(unaff_r5 + 0x2c) = 1;
      if (*(char *)(unaff_r6 + 0x1c) == '\0') {
        _img_update_open_file(*(undefined4 *)(unaff_r5 + 0x28));
      }
      iVar2 = *(int *)(unaff_r5 + 0x38);
      if (iVar2 != 0) {
        if (*(char *)(unaff_r6 + 0x1c) == '\0') {
          FUN_0c1c305a(*(undefined4 *)(unaff_r5 + 0x28));
        }
        else if (*(char *)(unaff_r6 + 0x1c) == '\x01') {
          uVar4 = *(undefined4 *)(unaff_r5 + 0x28);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
          FUN_0c1c305a(uVar4,iVar2,0);
          FUN_0c3bd8ec(*(undefined4 *)(unaff_r7 + 0xc));
        }
      }
      if (*(uint *)(unaff_r5 + 0x30) == 0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        FUN_0c3daf94();
        return cVar7;
      }
      FUN_0c3d7628(*(uint *)(unaff_r5 + 0x30) & 0xffff);
      FUN_0c3daf94();
      FUN_0c46daac();
      return cVar7;
    }
  }
  else {
    if (unaff_s16 == 0) {
      FUN_0c06b0e8(3,0x2c75627e,0x2c69dc67,0x2c758a57);
    }
    else {
      uVar8 = FUN_0c3d2d0c();
      if (uVar8 < 3) {
        FUN_0c068350(unaff_r7 + 0x10,0x100,0x2c6c4c33,*(undefined4 *)(uVar8 * 4 + 0x200ce85c));
      }
      else {
        FUN_0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c758a57);
      }
    }
    FUN_0c478536(unaff_r7 + 0x10,0x2c65f041,0x100);
    FUN_0c478536(unaff_r7 + 0x10,iVar9,0x100);
    uVar4 = gesture_ignore(iVar9,unaff_r7 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
    iVar2 = FUN_0c1e65f0(iVar9,*(undefined2 *)(iVar2 + 0x30),0);
    *(int *)(unaff_r5 + 0x38) = iVar2;
    if ((iVar2 != 0) && (iVar2 != 0x2c681730)) goto LAB_0c3def4c;
  }
  goto LAB_0c3dee42;
}


