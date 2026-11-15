// media_protocol_parse_add_list @ 0xc11d91e  (thumb)

void media_protocol_parse_add_list(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar3 = 0x200bcef0;
  uVar5 = (uint)uRam200bcf16;
  uVar7 = (uint)bRam200bcf55;
  uVar4 = param_2;
  uVar6 = param_2;
  uVar8 = param_2;
  do {
    if (uVar7 <= (param_2 & 0xff)) {
LAB_0c11d9b0:
      if ((uint)bRam200bcf55 == (param_2 & 0xff)) {
        FUN_0c11c3a0();
        notify_calendar_icon_with_num(0);
      }
      return;
    }
    if (*(char *)(iVar3 + 0xd4) == '\0') {
      uVar1 = (ushort)*(byte *)(iVar3 + 0xd1) +
              *(short *)((uint)*(byte *)(iVar3 + 0xd0) * 4 + 0x200bcfac);
      uVar2 = (uint)uVar1;
      if (uVar4 != 0) {
        if (uVar6 < uVar2) {
          iVar9 = (uVar2 - uVar6) + uVar8;
          if (iVar9 < 0x10) {
            *(undefined1 *)(iVar3 + 0xd2) = *(undefined1 *)(param_1 + iVar9);
            *(undefined1 *)(iVar3 + 0xd4) = 1;
            uVar4 = uVar4 + 1 & 0xff;
            goto LAB_0c11d976;
          }
          uVar1 = uVar1 >> 2 & 0xfffc;
        }
        else {
          uVar1 = uVar1 >> 2;
        }
        iVar3 = FUN_0c11d5b0(uVar1);
        if (iVar3 != 0) {
          notify_calendar_icon_with_num(3);
        }
        goto LAB_0c11d9b0;
      }
      uVar8 = uVar2 + (uVar5 & 0x3f) * -4 & 0xff;
      *(undefined1 *)(iVar3 + 0xd2) = *(undefined1 *)(param_1 + uVar8);
      uVar4 = 1;
      *(undefined1 *)(iVar3 + 0xd4) = 1;
      uVar6 = uVar2;
    }
LAB_0c11d976:
    param_2 = param_2 + 1;
    iVar3 = iVar3 + 5;
  } while( true );
}


