// FUN_0c9f9778 @ 0xc9f9778  (thumb)

undefined4 FUN_0c9f9778(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  int *unaff_r4;
  int unaff_r5;
  int iVar8;
  int *unaff_r6;
  bool bVar9;
  
  while( true ) {
    iVar1 = FUN_0c1760d4(unaff_r4,0x2cb5d39c);
    iVar2 = FUN_0c176abc();
    if ((iVar2 == 0) || (*(int *)(iVar1 + 0x10) == 0)) break;
    iVar1 = FUN_0c1760d4(unaff_r4,0x2cc03a10);
    iVar2 = FUN_0c176abc();
    if (iVar2 == 0) break;
    xcE(*(undefined4 *)(iVar1 + 0x10),0x2cbf8554,unaff_r6[1] + unaff_r5,unaff_r6[1] + unaff_r5 + 4);
    iVar1 = FUN_0c1760d4(unaff_r4,0x2cb3c60c);
    iVar2 = FUN_0c176aa0();
    if (iVar2 == 0) break;
    *(undefined4 *)(unaff_r6[1] + unaff_r5 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
    iVar1 = *(int *)(unaff_r6[1] + unaff_r5 + 0x20);
    if ((iVar1 == 0) || (iVar1 == 200)) {
      iVar1 = FUN_0c1760d4(unaff_r4,0x2cb434f4);
      iVar2 = FUN_0c176a6c();
      if (iVar2 == 0) {
        iVar2 = FUN_0c176aa0(iVar1);
        if (iVar2 == 0) {
          iVar2 = FUN_0c176abc(iVar1);
          if (iVar2 == 0) {
            iVar2 = FUN_0c176af4(iVar1);
            if ((iVar2 != 0) || (iVar2 = FUN_0c176ad8(iVar1), iVar2 != 0)) {
              *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 4;
              iVar2 = unaff_r6[1];
              uVar3 = FUN_0c175efc(iVar1);
              *(undefined4 *)(iVar2 + unaff_r5 + 0x18) = uVar3;
            }
          }
          else {
            *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 3;
            iVar2 = unaff_r6[1];
            uVar3 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
            *(undefined4 *)(iVar2 + unaff_r5 + 0x18) = uVar3;
          }
        }
        else {
          *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 2;
          iVar2 = unaff_r6[1];
          uVar3 = *(undefined4 *)(iVar1 + 0x24);
          *(undefined4 *)(iVar2 + unaff_r5 + 0x18) = *(undefined4 *)(iVar1 + 0x20);
          *(undefined4 *)(iVar2 + unaff_r5 + 0x1c) = uVar3;
        }
        goto LAB_0c9f978a;
      }
      *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 1;
      uVar7 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
      bVar9 = uVar7 != 0;
      if (bVar9) {
        uVar7 = 1;
      }
      uVar5 = (undefined1)uVar7;
      if (!bVar9) {
        uVar5 = 0;
      }
      *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x18) = uVar5;
      unaff_r4 = (int *)*unaff_r4;
    }
    else {
LAB_0c9f978a:
      unaff_r4 = (int *)*unaff_r4;
    }
    unaff_r5 = unaff_r5 + 0x28;
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
  }
  iVar1 = unaff_r6[1];
  if (iVar1 != 0) {
    if (0 < *unaff_r6) {
      iVar2 = 0;
      do {
        while( true ) {
          iVar4 = iVar1 + iVar2 * 0x28;
          cVar6 = *(char *)(iVar4 + 0x10);
          iVar8 = iVar2 * 0x28;
          if (cVar6 == '\x03') {
            aod_alarm_cb(*(undefined4 *)(iVar4 + 0x18));
            *(undefined4 *)(unaff_r6[1] + iVar8 + 0x18) = 0;
            iVar1 = unaff_r6[1];
            iVar4 = iVar1 + iVar8;
            cVar6 = *(char *)(iVar4 + 0x10);
          }
          if (cVar6 != '\x04') break;
          aod_alarm_cb(*(undefined4 *)(iVar4 + 0x18));
          iVar2 = iVar2 + 1;
          *(undefined4 *)(unaff_r6[1] + iVar8 + 0x18) = 0;
          iVar1 = unaff_r6[1];
          if (*unaff_r6 <= iVar2) goto LAB_0c9f9880;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *unaff_r6);
    }
LAB_0c9f9880:
    aod_alarm_cb();
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
  }
  return 0xffffffff;
}


