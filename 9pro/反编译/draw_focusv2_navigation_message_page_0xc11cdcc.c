// draw_focusv2_navigation_message_page @ 0xc11cdcc  (thumb)

void draw_focusv2_navigation_message_page(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  uint in_r3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  do {
    *unaff_r7 = (char)in_r3;
    if (((in_ZR != '\0') && ((unaff_r4[7] & unaff_r5) == unaff_r6)) && (in_r3 - 0x11 < 7)) {
      *unaff_r7 = 0;
    }
    do {
      (*(code *)*unaff_r4)(*(undefined1 *)((int)unaff_r4 + 0x1f),0x6003);
      if ((unaff_r4[4] == 0) ||
         ((((uVar5 = (uint)*(ushort *)(unaff_r4[4] + 6), (int)(uVar5 << 0x1f) < 0 &&
            (-1 < (int)(uVar5 << 0x1c))) &&
           (*(char *)((int)unaff_r4 + 0x1f) != '\0' || *(char *)(unaff_r8 + 0x131) != '\0')) ||
          (iVar2 = fetch_scene_list(unaff_r4 + 4), iVar2 == 0)))) {
        return;
      }
      *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + 3;
      *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + -3;
      if (*(short *)(iVar2 + 6) == 0) {
        *(undefined1 *)(unaff_r8 + 0x131) = 1;
        uVar3 = 0;
      }
      else {
        uVar3 = 0xe5;
      }
      *unaff_r7 = uVar3;
      cVar1 = *(char *)((int)unaff_r4 + 0x1f);
      *(int *)(unaff_r7 + 4) = iVar2;
    } while (((cVar1 != '\0') || (2 < *(byte *)((int)unaff_r4 + 0x1e) - 1)) ||
            (((unaff_r4[7] & unaff_r5) == 0x28000 && (*(char *)((int)unaff_r4 + 0x23) == '\x01'))));
    uVar4 = *(short *)(iVar2 + 2) - 1;
    *(ushort *)(iVar2 + 2) = uVar4;
    in_r3 = (uint)*(byte *)(iVar2 + (uint)uVar4 + (uint)*(ushort *)(iVar2 + 4) + 8);
    in_ZR = *(char *)(unaff_r8 + 0x1f8) == ' ';
  } while( true );
}


