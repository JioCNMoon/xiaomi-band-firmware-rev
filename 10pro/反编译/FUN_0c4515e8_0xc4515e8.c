// FUN_0c4515e8 @ 0xc4515e8  (thumb)

void FUN_0c4515e8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  ushort *unaff_r4;
  uint unaff_r5;
  char *pcVar9;
  undefined4 uVar10;
  int unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar11;
  ushort *unaff_r10;
  ushort *unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
LAB_0c4515d8:
      if (unaff_r4 == unaff_r11) goto LAB_0c451710;
    }
    else {
      pcVar7 = *(code **)(*(int *)(unaff_r6 + 0x18) + 0x78);
      unaff_r7[5] = register0x00000054;
      iVar1 = (*pcVar7)(unaff_r5);
      if (iVar1 == 0) {
LAB_0c451732:
        register0x00000054 = (BADSPACEBASE *)unaff_r7[5];
        goto LAB_0c4515d8;
      }
      iVar2 = func_0x0c4c7a40(iVar1 << 2);
      if (iVar2 == 0) {
        uVar10 = *unaff_r7;
        FUN_0c130d20(4,0x2cb987ec,0x2cb98d18,0x2cd1fb84);
        aod_alarm_cb(uVar10);
        return;
      }
      iVar1 = (**(code **)(*(int *)(unaff_r6 + 0x18) + 0x7c))(unaff_r4[-1],iVar2,iVar1);
      if (iVar1 == 0) {
LAB_0c45172c:
        aod_alarm_cb(iVar2);
        goto LAB_0c451732;
      }
      iVar3 = (**(code **)(*(int *)(unaff_r6 + 0x18) + 4))(unaff_r4[-1]);
      unaff_r7[4] = iVar3;
      if (iVar3 == 0) goto LAB_0c45172c;
      if ((unaff_r4[-1] == 0x1f) && ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0)) {
        *(uint *)register0x00000054 = unaff_r5;
        FUN_0c130d20(3,0x2cb992dc,0x2cb98d18,0x2cd1fb84);
        register0x00000054 = (BADSPACEBASE *)unaff_r7[5];
        goto LAB_0c4515d8;
      }
      pcVar9 = (char *)((int)register0x00000054 + (8 - (iVar1 + 7U & 0xfffffff8)));
      func_0x0c4c9520(pcVar9,0,iVar1);
      puVar8 = (undefined4 *)(iVar2 + -4);
      pcVar11 = pcVar9 + iVar1;
      unaff_r7[3] = iVar2;
      unaff_r7[2] = unaff_r10;
      iVar1 = 0;
      do {
        while( true ) {
          puVar8 = puVar8 + 1;
          pcVar5 = (char *)*puVar8;
          if (pcVar5 != (char *)0x0) break;
LAB_0c45169e:
          pcVar9 = pcVar9 + 1;
          if (pcVar9 == pcVar11) goto LAB_0c4516d6;
        }
        if (unaff_r4[-1] != 0x13) {
          if ((unaff_r4[-1] != 0x15) || (*(int *)(pcVar5 + 4) != 0x3821)) goto LAB_0c451684;
          goto LAB_0c45169e;
        }
        if (*(int *)(pcVar5 + 4) == 0xd24) {
          if (cRam200cee75 == '\0') goto LAB_0c45169e;
LAB_0c451684:
          if (((*pcVar5 == '\x02') && (*pcVar9 == '\0')) &&
             (iVar2 = (**(code **)(pcVar5 + 0x28))(), iVar2 != 0)) {
            iVar1 = iVar1 + 1;
            *pcVar9 = '\x01';
          }
          goto LAB_0c45169e;
        }
        if ((*(int *)(pcVar5 + 4) != 0xd25) || (cRam200ceedd != '\0')) goto LAB_0c451684;
        pcVar9 = pcVar9 + 1;
      } while (pcVar9 != pcVar11);
LAB_0c4516d6:
      unaff_r7[1] = iVar1;
      unaff_r10 = (ushort *)unaff_r7[2];
      aod_alarm_cb(unaff_r7[3]);
      uVar6 = unaff_r7[1];
      if ((int)uVar6 < 1) goto LAB_0c451732;
      register0x00000054 = (BADSPACEBASE *)unaff_r7[5];
      puVar4 = (uint *)func_0x0c4c91a0(0x200d0ac8);
      func_0x0c4c9520(puVar4,0,8);
      *puVar4 = (uint)*(ushort *)(unaff_r7[4] + 0x10);
      puVar4[1] = uVar6;
LAB_0c451710:
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r10 == (ushort *)0x2cd1fc82) {
        aod_alarm_cb(*unaff_r7);
        return;
      }
      unaff_r4 = (ushort *)*unaff_r7;
    }
    unaff_r5 = (uint)*unaff_r10;
    in_ZR = unaff_r5 == *unaff_r4;
    unaff_r4 = unaff_r4 + 1;
  } while( true );
}


