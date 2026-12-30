// FUN_0c3c8028 @ 0xc3c8028  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c8028(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined8 *unaff_r7;
  undefined4 unaff_r10;
  char in_OV;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  undefined8 unaff_d8;
  undefined4 uVar7;
  undefined8 uVar8;
  
  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(unaff_r7 + 9) = unaff_r6;
  *(undefined4 *)((int)unaff_r7 + 0x4c) = unaff_r10;
  if (in_OV == '\0') {
    uVar8 = FUN_0c67ddfc();
    *unaff_r7 = uVar8;
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    *unaff_r7 = 0;
  }
  fVar6 = *(float *)(unaff_r5 + 0x44);
  unaff_r7[10] = uVar8;
  if (NAN(fVar6)) {
    fVar6 = 0.0;
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_0c67ddfc(fVar6);
  }
  fVar4 = *(float *)(unaff_r5 + 0x18);
  fVar3 = *(float *)(unaff_r5 + 0x10);
  if (NAN(*(float *)(unaff_r5 + 0x10))) {
    fVar3 = _FUN_0c3c8280;
  }
  *(float *)(unaff_r7 + 0xc) = fVar3;
  if (NAN(fVar4)) {
    fVar4 = _FUN_0c3c8280;
  }
  fVar3 = *(float *)(unaff_r5 + 0x1c);
  *(float *)((int)unaff_r7 + 100) = fVar4;
  if (NAN(fVar3)) {
    fVar3 = _FUN_0c3c8280;
  }
  fVar4 = *(float *)(unaff_r5 + 0x2c);
  if (NAN(*(float *)(unaff_r5 + 0x2c))) {
    fVar4 = _FUN_0c3c8280;
  }
  *(float *)((int)unaff_r7 + 0x6c) = fVar4;
  iVar5 = *(int *)(unaff_r5 + 0x34);
  *(undefined4 *)((int)unaff_r7 + 0x84) = *(undefined4 *)(unaff_r5 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x11) = *(undefined4 *)(unaff_r5 + 0x24);
  *(undefined4 *)((int)unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r5 + 0x28);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
  *(float *)(unaff_r7 + 0xd) = fVar3;
  *(short *)((int)unaff_r7 + 0x7c) = (short)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)(longlong)iVar5;
  unaff_r7[0xb] = uVar8;
  uVar2 = FUN_0c67e7f8();
  *(undefined4 *)(unaff_r4 + 0xcc) = uVar2;
  iVar5 = FUN_0c67e3e0(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  if (iVar5 == 0) {
    uVar1 = *(undefined1 *)(unaff_r5 + 0x3c);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar7;
  *(float *)(unaff_r4 + 0xd8) = fVar6;
  *(undefined1 *)(unaff_r4 + 0xd0) = uVar1;
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    FUN_0c6aa050(unaff_r7 + 1);
    FUN_0c3c75ac();
    if (*(char *)(unaff_r4 + 0x108) != '\0') {
      *(undefined4 *)((int)unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 7) = 0;
      *(undefined4 *)(unaff_r7 + 5) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x2c) = 0;
    }
    FUN_0c3c69f4();
  }
  if ((!NAN(*(float *)(unaff_r5 + 0x40))) && (!NAN(*(float *)(unaff_r5 + 0x44)))) {
    *unaff_r7 = unaff_r7[0xb];
    fVar6 = *(float *)(unaff_r7 + 0xc);
    fVar3 = *(float *)((int)unaff_r7 + 0x6c);
    iVar5 = FUN_0c67e37c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),0,0);
    if ((iVar5 == 0) ||
       (((iVar5 = FUN_0c67e37c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0,0),
         iVar5 == 0 || (fVar6 != 0.0)) || (fVar3 != 0.0)))) {
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x8c));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x11));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x84));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x74));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xe));
      FUN_0c67ddfc(fVar3);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xd));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 100));
      FUN_0c67ddfc(fVar6);
      FUN_0c130d20(3,0x2cb7c870,0x2cb7bbbc);
      if (*(int *)(unaff_r4 + 0x24) == 0) {
        return;
      }
      iVar5 = FUN_0c6aebfc();
      if (iVar5 == 0) {
        return;
      }
      FUN_0c130d20(3,0x2cb7c930,0x2cb7bbbc,iVar5);
      return;
    }
  }
  FUN_0c130d20(3,0x2cb7c858,0x2cb7bbbc);
  return;
}


