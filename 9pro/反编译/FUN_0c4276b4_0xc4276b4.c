// FUN_0c4276b4 @ 0xc4276b4  (thumb)

void FUN_0c4276b4(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint in_r3;
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    in_r3 = *(uint *)(unaff_r7 + 4);
  }
  else {
    in_r3 = in_r3 >> 1;
  }
  if (in_r3 < 3) {
    (**(code **)(**(int **)(unaff_r6 + 8) + 0x10))();
    if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
      FUN_0c4908d4(unaff_r4[2],*unaff_r4 & 0xfffffffe);
    }
    uVar2 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar3;
    bVar1 = (byte)*unaff_r4;
    if ((bVar1 & 1) == 0) {
      uVar2 = (uint)(bVar1 >> 1);
    }
    if ((uVar2 == 1) || (uVar2 == 0xc)) {
      FUN_0c477d7a();
    }
    else if ((bVar1 & 1) == 0) {
      *(ushort *)unaff_r4 = bVar1 & 1;
    }
    else {
      *(undefined1 *)unaff_r4[2] = 0;
      unaff_r4[1] = 0;
    }
  }
  FUN_0c0761d8();
  return;
}


