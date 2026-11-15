//  @ 0xc3ded50  (thumb)

void FUN_0c3ded50(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int iVar8;
  int *unaff_r11;
  int in_r12;
  int in_lr;
  int unaff_s16;
  
  sVar2 = *(short *)(unaff_r4 + param_3);
  do {
    iVar6 = in_r12 * 0x10;
    if (*(int *)(unaff_r9 + iVar6) == *(int *)(unaff_r5 + 0x24)) {
      iVar5 = 0;
      goto LAB_0c3ded6e;
    }
    in_r12 = in_r12 + 1;
  } while (in_r12 < in_lr);
  cVar1 = *(char *)(param_1 + 0x2a);
  if ((cVar1 != '\0') && ((cVar1 != '\x01' || (*(int *)(param_1 + 0x2c) == 0)))) {
    func_0x0c06b0e8(3,0x2c7562b1,0x2c69dc67,0x2c758a91);
    goto LAB_0c3ded18;
  }
  if (*(char *)(param_1 + 0x3c) == '\0') goto LAB_0c3ded18;
  if ((cVar1 != '\0') &&
     (iVar6 = FUN_0c3d7628(**(undefined2 **)(param_1 + 0x2c)), *(char *)(iVar6 + 8) != '\0')) {
    uVar4 = 0x2c7562d9;
    goto LAB_0c3ded8e;
  }
  iVar6 = *(int *)(unaff_r5 + 0x58);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(iVar6 + 0x3c);
  if (*(undefined4 **)(iVar6 + 0x2c) != (undefined4 *)0x0) {
    *(undefined4 *)(unaff_r5 + 0x30) = **(undefined4 **)(iVar6 + 0x2c);
  }
  iVar5 = func_0x0c07110c(*(undefined4 *)(unaff_r7 + 0xc),4);
  *(int *)(unaff_r5 + 0x44) = iVar5;
  if (iVar5 != 0) {
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r7 + 0xc);
    uVar3 = *(uint *)(iVar6 + 0x40);
    *(uint *)(unaff_r7 + 8) = uVar3;
    for (iVar5 = 0; iVar5 < *(int *)(unaff_r7 + 0xc); iVar5 = iVar5 + 1) {
      if ((uint)*(byte *)(iVar6 + 0x34) + *(int *)(unaff_r7 + 8) <= uVar3) goto LAB_0c3dee42;
      iVar8 = func_0x0c434888(uVar3);
      iVar8 = func_0x0c07110c(iVar8 + 1);
      if (iVar8 == 0) {
        uVar7 = 0x2c758044;
        uVar4 = 0x2c756323;
        goto LAB_0c3dedc6;
      }
      *(int *)(unaff_r7 + 4) = iVar8;
      iVar8 = func_0x0c434888(uVar3);
      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 4),uVar3,iVar8 + 1);
      *(undefined4 *)(*(int *)(unaff_r5 + 0x44) + iVar5 * 4) = *(undefined4 *)(unaff_r7 + 4);
      iVar8 = func_0x0c434888(uVar3);
      uVar3 = uVar3 + iVar8 + 1;
    }
    goto LAB_0c3def3a;
  }
  uVar7 = 0x2c758044;
  uVar4 = 0x2c7562fd;
LAB_0c3dedc6:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,uVar7);
LAB_0c3dee42:
  FUN_0c3daff4();
LAB_0c3ded18:
  func_0x0c06b0e8(3,0x2c75634a,0x2c69dc67,0x2c758cc1);
  return;
LAB_0c3ded6e:
  if (iVar5 == unaff_r11[in_r12 * 4 + 4]) goto code_r0x0c3ded72;
  if (*(int *)(unaff_r11[in_r12 * 4 + 5] + iVar5 * 4) == 0) goto LAB_0c3ded18;
  iVar5 = iVar5 + 1;
  goto LAB_0c3ded6e;
code_r0x0c3ded72:
  uVar3 = unaff_r11[in_r12 * 4 + 3];
  if (uVar3 != 0) {
    *(int *)(unaff_r7 + 0xc) = iVar6;
    iVar5 = FUN_0c3d7628(uVar3 & 0xffff);
    iVar6 = *(int *)(unaff_r7 + 0xc);
    if (*(char *)(iVar5 + 8) != '\0') {
      uVar4 = 0x2c756220;
LAB_0c3ded8e:
      func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c758a91);
      goto LAB_0c3ded18;
    }
  }
  *(int *)(unaff_r7 + 0xc) = iVar6;
  iVar6 = unaff_r11[in_r12 * 4 + 4];
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r5 + 0x58);
  iVar8 = *unaff_r11;
  iVar6 = func_0x0c07110c(iVar6,4);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  *(int *)(unaff_r5 + 0x44) = iVar6;
  if (iVar6 == 0) {
    uVar7 = 0x2c7586e4;
    uVar4 = 0x2c756245;
    goto LAB_0c3dedc6;
  }
  *(int *)(unaff_r5 + 0x40) = unaff_r11[in_r12 * 4 + 4];
  *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)((int)unaff_r11 + iVar5 + 0xc);
  for (uVar3 = 0; uVar3 < (uint)unaff_r11[in_r12 * 4 + 4]; uVar3 = uVar3 + 1) {
    uVar4 = *(undefined4 *)(unaff_r11[in_r12 * 4 + 5] + uVar3 * 4);
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    iVar6 = func_0x0c434888(uVar4);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x44);
    uVar4 = func_0x0c07110c(iVar6 + 1);
    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + uVar3 * 4) = uVar4;
    iVar6 = *(int *)(*(int *)(unaff_r5 + 0x44) + uVar3 * 4);
    *(int *)(unaff_r7 + 0xc) = iVar6;
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    if (iVar6 == 0) {
      uVar7 = 0x2c7586e4;
      uVar4 = 0x2c756261;
      goto LAB_0c3dedc6;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    iVar6 = func_0x0c434888(uVar4);
    func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 4),iVar6 + 1);
  }
  if (iVar8 == 0) {
LAB_0c3def3a:
    iVar6 = FUN_0c3de93c();
    if (iVar6 != 0) {
LAB_0c3def4c:
      *(undefined1 *)(unaff_r5 + 0x2c) = 1;
      if (*(char *)(sVar2 + 0x1c) == '\0') {
        func_0x0c1e4584(*(undefined4 *)(unaff_r5 + 0x28));
      }
      iVar6 = *(int *)(unaff_r5 + 0x38);
      if (iVar6 != 0) {
        cVar1 = *(char *)(sVar2 + 0x1c);
        if (cVar1 == '\0') {
          func_0x0c1c305a(*(undefined4 *)(unaff_r5 + 0x28));
        }
        else if (cVar1 == '\x01') {
          uVar4 = *(undefined4 *)(unaff_r5 + 0x28);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
          func_0x0c1c305a(uVar4,iVar6,0);
          func_0x0c3bd8ec(*(undefined4 *)(unaff_r7 + 0xc));
        }
      }
      if (*(uint *)(unaff_r5 + 0x30) != 0) {
        FUN_0c3d7628(*(uint *)(unaff_r5 + 0x30) & 0xffff);
        FUN_0c3daf94();
        func_0x0c46daac();
        return;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      FUN_0c3daf94();
      return;
    }
  }
  else {
    if (unaff_s16 == 0) {
      func_0x0c06b0e8(3,0x2c75627e,0x2c69dc67,0x2c758a57);
    }
    else {
      uVar3 = func_0x0c3d2d0c();
      if (uVar3 < 3) {
        func_0x0c068350(unaff_r7 + 0x10,0x100,0x2c6c4c33,*(undefined4 *)(uVar3 * 4 + 0x200ce85c));
      }
      else {
        func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c758a57);
      }
    }
    func_0x0c478536(unaff_r7 + 0x10,0x2c65f041,0x100);
    func_0x0c478536(unaff_r7 + 0x10,iVar8,0x100);
    uVar4 = func_0x0c1e0b70(iVar8,unaff_r7 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
    iVar6 = func_0x0c1e65f0(iVar8,*(undefined2 *)(iVar6 + 0x30),0);
    *(int *)(unaff_r5 + 0x38) = iVar6;
    if ((iVar6 != 0) && (iVar6 != 0x2c681730)) goto LAB_0c3def4c;
  }
  goto LAB_0c3dee42;
}


