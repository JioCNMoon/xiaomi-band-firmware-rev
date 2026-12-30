// FUN_0c398c4c @ 0xc398c4c  (thumb)

void FUN_0c398c4c(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r7;
  uint unaff_r8;
  undefined8 uVar4;
  
  do {
    uVar4 = FUN_0c36f580();
    if (-(int)((ulonglong)uVar4 >> 0x20) < (int)(uint)((uint)unaff_r7[1] < (uint)uVar4))
    goto LAB_0c398c26;
    do {
      FUN_0c130d20(6);
      piVar2 = unaff_r4;
      while( true ) {
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r8 <= unaff_r5) {
          if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
          }
          return;
        }
        unaff_r4 = (int *)((int)piVar2 + 0xb);
        page_categories(unaff_r4,unaff_r7 + 3);
        FUN_0c3987e8();
        bVar1 = *(byte *)((int)piVar2 + 0x11);
        if (((bVar1 & 3) == 1) && ((bVar1 < 4 || ((bVar1 & 0xfc) == 4)))) break;
LAB_0c398c26:
        if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
          iVar3 = unaff_r7[5];
        }
        else {
          iVar3 = (int)unaff_r7 + 0xd;
        }
        hostname(iVar3);
        FUN_0c130d20(6);
        piVar2 = unaff_r4;
      }
      iVar3 = *unaff_r4;
      unaff_r7[1] = iVar3;
    } while (*unaff_r7 == iVar3);
    FUN_0c36f560();
  } while( true );
}


