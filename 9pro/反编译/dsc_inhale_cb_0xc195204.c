// dsc_inhale_cb @ 0xc195204  (thumb)

void dsc_inhale_cb(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r7;
  bool bVar6;
  bool bVar7;
  
  if (-1 < unaff_r5 << 0x1d) {
    iVar2 = *(int *)(*(int *)(unaff_r4 + 4) + 0x3b8);
    if (iVar2 != 0) {
      *unaff_r7 = 0x4208;
      piVar5 = *(int **)(iVar2 + 0x140);
      *(int *)(unaff_r7 + 2) = unaff_r4;
      piVar4 = (int *)(iVar2 + 0x140);
      while (piVar5 != (int *)0x0) {
        bVar1 = *(byte *)(piVar5 + 4);
        if (bVar1 == 8) {
          bVar7 = 0x40 < *(byte *)((int)piVar5 + 0x11);
          bVar6 = *(byte *)((int)piVar5 + 0x11) == 0x41;
        }
        else {
          bVar7 = 6 < bVar1;
          bVar6 = bVar1 == 7;
        }
        if (bVar7 && !bVar6) {
          piVar4 = piVar5;
          piVar5 = (int *)*piVar5;
        }
        else {
          piVar5 = (int *)piVar5[1];
        }
      }
      if ((int *)(iVar2 + 0x140) != piVar4) {
        if (*(byte *)((int)piVar4 + 0x10) == 8) {
          if (*(byte *)((int)piVar4 + 0x11) < 0x43) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
        }
        else {
          bVar6 = 8 < *(byte *)((int)piVar4 + 0x10);
        }
        if (!bVar6) {
          uVar3 = tv_nodata_create(iVar2 + 0x13c);
          FUN_0c18779a(uVar3,unaff_r7 + 2);
        }
      }
    }
    if (-1 < *(int *)(unaff_r4 + 0x28)) {
      FUN_0c1879f6();
      *(undefined4 *)(unaff_r4 + 0x28) = 0xffffffff;
    }
  }
  if (*(char *)(unaff_r4 + 0x2c) == '\0') {
    FUN_0c1879ac();
  }
  return;
}


