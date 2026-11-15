// L4VjY @ 0xc3d07e8  (thumb)

undefined4 L4VjY(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined8 uVar3;
  
  if ((*(uint *)(unaff_r7 + 0x90) & 0x800) != 0) {
    iVar1 = func_0x0c4865e4(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                            0xeb1c432d,0x3f1a36e2);
    if ((iVar1 == 0) ||
       (iVar1 = func_0x0c4865bc(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,
                                0x412e8480), iVar1 == 0)) {
      if ((*(int *)(unaff_r7 + 0x88) != 0) && ((*(uint *)(unaff_r7 + 0x90) & 0x400) != 0)) {
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x88) + -1;
      }
    }
    else {
      if (*(int *)(unaff_r7 + 0x5c) < *(int *)(unaff_r7 + 0x88)) {
        *(int *)(unaff_r7 + 0x88) = (*(int *)(unaff_r7 + 0x88) - *(int *)(unaff_r7 + 0x5c)) + -1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x88) = 0;
      }
      *(uint *)(unaff_r7 + 0x90) = *(uint *)(unaff_r7 + 0x90) | 0x400;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x8c);
  if (*(uint *)(unaff_r7 + 0x58) < *(uint *)(unaff_r7 + 0x8c)) {
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) - *(int *)(unaff_r7 + 0x58);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
  }
  if (((*(uint *)(unaff_r7 + 0x90) & 2) != 0) && (*(int *)(unaff_r7 + 0x58) != 0)) {
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
  }
  if (*(int *)(unaff_r7 + 0x5c) != 0) {
    uVar3 = func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                            *(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
    *(undefined8 *)(unaff_r7 + 0x10) = uVar3;
  }
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
  if (*(char *)(unaff_r7 + 0x53) == '\0') {
    *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x10);
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x14) ^ 0x80000000;
  }
  uVar2 = FUN_0c3cffe8((int)*(undefined8 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x24),
                       *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c),
                       *(undefined4 *)(unaff_r7 + 0x18));
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  if (*(int *)(unaff_r7 + 0x58) != 0) {
    if ((*(uint *)(unaff_r7 + 0x90) & 0x20) == 0) {
      uVar2 = 0x65;
    }
    else {
      uVar2 = 0x45;
    }
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x1c) = iVar1 + 1;
    (**(code **)(unaff_r7 + 0x24))
              (uVar2,*(undefined4 *)(unaff_r7 + 0x20),iVar1,*(undefined4 *)(unaff_r7 + 0x18));
    uVar2 = FUN_0c3cfe3e(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x20),
                         *(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    if ((*(uint *)(unaff_r7 + 0x90) & 2) != 0) {
      while ((uint)(*(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x34)) <
             *(uint *)(unaff_r7 + 0x8c)) {
        iVar1 = *(int *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r7 + 0x1c) = iVar1 + 1;
        (**(code **)(unaff_r7 + 0x24))
                  (0x20,*(undefined4 *)(unaff_r7 + 0x20),iVar1,*(undefined4 *)(unaff_r7 + 0x18));
      }
    }
  }
  return *(undefined4 *)(unaff_r7 + 0x1c);
}


