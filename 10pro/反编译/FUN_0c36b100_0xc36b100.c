// FUN_0c36b100 @ 0xc36b100  (thumb)

void FUN_0c36b100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = unaff_r6;
    FUN_0c130d20(param_1,0x2cb71640,0x2cb71484,param_4);
LAB_0c36a6c8:
    iVar1 = FUN_0c12afd0(unaff_r7 + 7,1);
    if (iVar1 != 1) {
      iVar1 = FUN_0c12ba08();
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(4,0x2cb71628,0x2cb71484,*puVar2);
      }
      else {
        FUN_0c130d20(6,0x2cb71618,0x2cb71484);
      }
      uStack00000000 = *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x78);
      FUN_0c130d20(6,0x2cb716e0,0x2cb71484,0x2cbd7524);
      FUN_0c12aea0();
      FUN_0c130d20(6,0x2cb71654,0x2cb71484,*(undefined4 *)(unaff_r5 + 4));
      return;
    }
    switch(*(undefined1 *)(unaff_r7 + 7)) {
    case 1:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        **(undefined4 **)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 2:
      iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x70) = *(undefined4 *)(unaff_r7 + 0xc);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      }
      goto LAB_0c36a6c8;
    case 3:
      iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x74) = *(undefined4 *)(unaff_r7 + 0xc);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      }
      goto LAB_0c36a6c8;
    case 4:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x78) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 5:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x7c) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 6:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x7e) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 7:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x80) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 8:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x84) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 9:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x88) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 10:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x8c) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0xb:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x90) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0xc:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x94) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0xd:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x98) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0xe:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x9c) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0xf:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x30) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x10:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x34) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x11:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x38) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x12:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x3a) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x13:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x3b) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x14:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x3c) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x15:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x40) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x16:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x44) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x17:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x45) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x18:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x46) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x19:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x47) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x1a:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x48) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x1b:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x49) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x1c:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        uVar3 = *(undefined4 *)(unaff_r7 + 8);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x4a) = (char)uVar3;
        *(char *)(*(int *)(unaff_r5 + 8) + 0x4b) = (char)((uint)uVar3 >> 8);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x4c) = (char)((uint)uVar3 >> 0x10);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x1d:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x4e) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x1e:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x50) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x1f:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x52) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x20:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x53) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x21:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x54) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x22:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x58) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x23:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x5c) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x24:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x5d) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    default:
      FUN_0c130d20(3,0x2cb71744,0x2cb71484);
      goto LAB_0c36a6c8;
    case 0x28:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 4) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x29:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x2a:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x12) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x2b:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x14) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x2c:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x15) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x2d:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x16) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x2e:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x17) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x2f:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x18) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x30:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x1a) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x31:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x1b) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x32:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x1c) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x33:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x1e) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x34:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x20) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36a6c8;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      unaff_r6 = *puVar2;
      param_1 = 4;
      param_4 = 0x2cb7163c;
      break;
    case 0x35:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x22) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x36:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x3c:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x5e) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x3d:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x60) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x3e:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x62) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x3f:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 99) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x40:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 100) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x41:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x65) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x42:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0x66) = (short)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x43:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x44:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x69) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x45:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x6a) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x46:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x6b) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    case 0x47:
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0x6c) = (char)*(undefined4 *)(unaff_r7 + 8);
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      }
      goto LAB_0c36a6c8;
    }
  } while( true );
}


