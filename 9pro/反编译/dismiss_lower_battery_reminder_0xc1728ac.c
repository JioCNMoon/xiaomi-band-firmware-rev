// dismiss_lower_battery_reminder @ 0xc1728ac  (thumb)

undefined8 dismiss_lower_battery_reminder(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  ulonglong uVar3;
  
  do {
    uVar3 = func_0x0c14ef0c();
    if ((int)(uVar3 >> 0x20) == 6) {
LAB_0c1727f2:
      func_0x0c14c0d0();
      func_0x0c14c0d0();
LAB_0c172886:
      func_0x0c14c0d0();
      func_0x0c14ad84();
      unaff_r10 = 0;
      unaff_r8 = 6;
LAB_0c172664:
      return CONCAT44(unaff_r8,unaff_r10);
    }
    while( true ) {
      uVar2 = (undefined4)(uVar3 >> 0x20);
      if ((*(int *)(unaff_r7 + 0x20) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
        if (**(char **)(unaff_r7 + 0x20) != '\0') {
          if (0xfffffff4ffffffff < uVar3) {
            *(int *)uVar3 = *(int *)uVar3 + 1;
          }
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          iVar1 = func_0x0c156196();
          uVar2 = *(undefined4 *)(unaff_r7 + 4);
          if (iVar1 < 0) {
            func_0x0c14c0d0();
            goto LAB_0c1727f2;
          }
        }
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        iVar1 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x20));
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + iVar1 + 1;
      }
      iVar1 = func_0x0c156694();
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 8;
      if (iVar1 < 0) goto LAB_0c1727f2;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      if (*(int *)(unaff_r7 + 8) <= *(int *)(unaff_r7 + 0x18)) {
        iVar1 = func_0x0c156150();
        if ((iVar1 < 0) || (iVar1 = func_0x0c156150(), iVar1 < 0)) goto LAB_0c1727f2;
        iVar1 = func_0x0c156150();
        if (iVar1 < 0) goto LAB_0c172886;
        func_0x0c14ad84();
        goto LAB_0c172664;
      }
      if (((*(int **)(unaff_r7 + 0xc))[-1] != 0) && (**(int **)(unaff_r7 + 0xc) != 0)) break;
      uVar3 = 0x300000000;
    }
  } while( true );
}


