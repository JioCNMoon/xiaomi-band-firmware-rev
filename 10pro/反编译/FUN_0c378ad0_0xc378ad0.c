// FUN_0c378ad0 @ 0xc378ad0  (thumb)

void FUN_0c378ad0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar6;
  uint unaff_r10;
  int unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  lVar9 = CONCAT44(unaff_r9,unaff_r4);
  for (; iVar3 = (int)((ulonglong)lVar9 >> 0x20), bVar7 = (uint)lVar9 < param_1,
      iVar2 = (iVar3 - param_2) - (uint)bVar7,
      iVar2 < 0 == (SBORROW4(iVar3,param_2) != SBORROW4(iVar3 - param_2,(uint)bVar7));
      param_2 = param_2 - (uint)(uVar1 < 0x263b80)) {
    while( true ) {
      FUN_0c112640(unaff_r7[2]);
      iVar3 = unaff_r7[0xc];
      unaff_r8 = unaff_r8 + 1;
      iVar2 = extraout_r1;
      if (iVar3 <= unaff_r8) goto LAB_0c378b44;
LAB_0c378ae8:
      uVar8 = FUN_0c11129c(unaff_r7[3]);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0x14) {
        uVar6 = *unaff_r7;
        uVar4 = unaff_r7[1];
        iVar3 = unaff_r7[0xc] - unaff_r11;
        goto LAB_0c378b4c;
      }
      lVar9 = womenhealth_event_track_scroll_show_destroy_forcast
                        (*(undefined4 *)(unaff_r5 + 4),0,(int)*(char *)(unaff_r5 + 8));
      FUN_0c131664(0);
      uVar8 = FUN_0c5f9e48();
      param_2 = (int)((ulonglong)uVar8 >> 0x20);
      uVar1 = (uint)uVar8;
      iVar2 = (int)(lVar9 + (ulonglong)unaff_r6 >> 0x20);
      bVar7 = (uint)(lVar9 + (ulonglong)unaff_r6) < uVar1;
      if ((int)((iVar2 - param_2) - (uint)bVar7) < 0 ==
          (SBORROW4(iVar2,param_2) != SBORROW4(iVar2 - param_2,(uint)bVar7))) break;
      FUN_0c130d20(4,0x2cb732a8,0x2cb7325c);
    }
    if (param_2 < (int)(uint)(uVar1 < unaff_r10)) {
      param_2 = 0;
      uVar1 = unaff_r10;
    }
    param_1 = uVar1 - 0x263b80;
  }
  unaff_r11 = unaff_r11 + 1;
  iVar3 = unaff_r7[0xc];
  unaff_r8 = unaff_r8 + 1;
  if (unaff_r8 < iVar3) goto LAB_0c378ae8;
LAB_0c378b44:
  iVar3 = iVar3 - unaff_r11;
  uVar6 = *unaff_r7;
  uVar4 = unaff_r7[1];
LAB_0c378b4c:
  unaff_r7[0xc] = iVar3;
  uVar5 = unaff_r7[2];
  FUN_0c110524(uVar5,iVar2,0,0);
  FUN_0c112640(uVar5,unaff_r7 + 8,0x18);
  FUN_0c0f9e48(uVar5);
  aod_alarm_cb();
  FUN_0c0f9e48(unaff_r7[3]);
  hostname(uVar4);
  iVar2 = FUN_0c1112e8(uVar6,uVar4);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb732f8,0x2cb7325c,uVar4);
    return;
  }
  return;
}


