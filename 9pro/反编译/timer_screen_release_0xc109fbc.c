// timer_screen_release @ 0xc109fbc  (thumb)

void timer_screen_release(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int in_r3;
  int unaff_r4;
  int iVar4;
  int unaff_r6;
  int iVar5;
  
  *(int *)(unaff_r4 + 0x60) = in_r3 + -0x10000;
  if ((unaff_r6 == 0) &&
     (iVar4 = *(int *)(*(int *)(unaff_r4 + 0xc) + -0x10), *(char *)(iVar4 + 6) != '\0')) {
    piVar2 = (int *)func_0x0c0f7ba8(*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x28),
                                    *(int *)(unaff_r4 + 0x10),2,0);
    iVar5 = piVar2[1];
    piVar3 = *(int **)(*(int *)(iVar4 + 0x10) + 8);
    *piVar3 = *piVar2;
    piVar3[1] = iVar5;
    bVar1 = *(byte *)(piVar2 + 2);
    *(byte *)(piVar3 + 2) = bVar1;
    if (((int)((uint)bVar1 << 0x19) < 0) &&
       ((int)((uint)*(byte *)(*(int *)(iVar4 + 0x10) + 5) << 0x1a) < 0)) {
      if ((*(byte *)(*piVar2 + 5) & 0x18) != 0) {
        func_0x0c0f80b4();
      }
    }
  }
  return;
}


