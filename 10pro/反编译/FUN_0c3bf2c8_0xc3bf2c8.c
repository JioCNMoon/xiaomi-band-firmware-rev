// FUN_0c3bf2c8 @ 0xc3bf2c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bf2c8(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  undefined8 *unaff_r7;
  undefined4 in_fpscr;
  undefined8 uVar5;
  
  if ((((byte)((uint)in_fpscr >> 0x1c) & 1) != 0) || (NAN(*(float *)(unaff_r4 + 0x84)))) {
    *(undefined1 *)(unaff_r4 + 0x13c) = 0;
    uVar5 = FUN_0c36f410(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
    iVar3 = *(int *)(unaff_r4 + 0x98);
    *(undefined1 *)(unaff_r7 + 1) = *(undefined1 *)(unaff_r4 + 0x13c);
    *unaff_r7 = uVar5;
    FUN_0c130d20(7,0x2cb7b090,0x2cb7aefc,iVar3);
    if (iVar3 < 0x1c) {
      if (iVar3 < 0x1a) {
        if (iVar3 < 0x18) {
          iVar4 = iVar3;
          if (iVar3 < 1) {
            iVar4 = 0;
          }
          uVar2 = (undefined1)iVar4;
          if (0 < iVar3) {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 4;
    }
    cVar1 = *(char *)(unaff_r4 + 0x118);
    *(undefined1 *)((int)unaff_r7 + 9) = uVar2;
    if (cVar1 != '\x02') {
      FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x2c));
    }
    if (*(char *)(unaff_r4 + 0x9d) == '\0') goto LAB_0c3bf22e;
    cVar1 = *(char *)(unaff_r4 + 0x9c);
  }
  else {
    cVar1 = *(char *)(unaff_r4 + 0x9d);
    *(undefined1 *)(unaff_r4 + 0x13c) = 1;
    *(undefined1 *)(unaff_r4 + 0x9c) = 1;
  }
  if (cVar1 != '\0') {
    uVar2 = FUN_0c3bef88();
    *(undefined1 *)(unaff_r4 + 0x48) = uVar2;
    *(undefined2 *)(unaff_r4 + 0x9c) = 0;
  }
LAB_0c3bf22e:
  iVar3 = FUN_0c39d68c();
  cVar1 = *(char *)(unaff_r4 + 0x48);
  if (((*(char *)(unaff_r4 + 0x9e) != cVar1) && (cVar1 != '\x01')) &&
     ((2 < *(ushort *)(iVar3 + 4) - 0x2c4 || (cVar1 != '\x02')))) {
    FUN_0c130d20(6,0x2cb7b398,0x2cb7aefc,*(undefined4 *)(unaff_r4 + 0xa4));
    *(undefined1 *)(unaff_r4 + 0x9e) = *(undefined1 *)(unaff_r4 + 0x48);
    if (*(int *)(unaff_r4 + 0xa8) != 0) {
      FUN_0c12a8bc();
      FUN_0c31ad64(0x2cb616f8);
      *(undefined4 *)(unaff_r4 + 0xa8) = 0;
      FUN_0c130d20(6,0x2cb7afac,0x2cb7aefc);
    }
    if ((int)(uint)(*(int *)(unaff_r4 + 0xd8) == 0) <= *(int *)(unaff_r4 + 0xdc)) {
      *(int *)(unaff_r4 + 0xe0) = *(int *)(unaff_r4 + 0xe0) + 1;
    }
  }
  return;
}


