// FUN_0c378abc @ 0xc378abc  (thumb)

void FUN_0c378abc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar7;
  uint unaff_r10;
  int unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  uVar9 = CONCAT44(param_2,param_1);
  lVar10 = CONCAT44(unaff_r9,unaff_r4);
  while( true ) {
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    iVar4 = (int)((ulonglong)lVar10 >> 0x20);
    uVar1 = (uint)uVar9;
    if (iVar2 < (int)(uint)((uint)uVar9 < unaff_r10)) {
      iVar2 = 0;
      uVar1 = unaff_r10;
    }
    iVar2 = iVar2 - (uint)(uVar1 < 0x263b80);
    bVar8 = (uint)lVar10 < uVar1 - 0x263b80;
    iVar3 = (iVar4 - iVar2) - (uint)bVar8;
    if (iVar3 < 0 != (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar8))) break;
    while( true ) {
      FUN_0c112640(unaff_r7[2]);
      iVar2 = unaff_r7[0xc];
      unaff_r8 = unaff_r8 + 1;
      iVar3 = extraout_r1;
      if (iVar2 <= unaff_r8) goto LAB_0c378b44;
LAB_0c378ae8:
      uVar9 = FUN_0c11129c(unaff_r7[3]);
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0x14) {
        uVar7 = *unaff_r7;
        uVar5 = unaff_r7[1];
        iVar2 = unaff_r7[0xc] - unaff_r11;
        goto LAB_0c378b4c;
      }
      lVar10 = womenhealth_event_track_scroll_show_destroy_forcast
                         (*(undefined4 *)(unaff_r5 + 4),0,(int)*(char *)(unaff_r5 + 8));
      FUN_0c131664(0);
      uVar9 = FUN_0c5f9e48();
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      iVar4 = (int)(lVar10 + (ulonglong)unaff_r6 >> 0x20);
      bVar8 = (uint)(lVar10 + (ulonglong)unaff_r6) < (uint)uVar9;
      if ((int)((iVar4 - iVar2) - (uint)bVar8) < 0 ==
          (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar8))) break;
      FUN_0c130d20(4,0x2cb732a8,0x2cb7325c);
    }
  }
  unaff_r11 = unaff_r11 + 1;
  iVar2 = unaff_r7[0xc];
  unaff_r8 = unaff_r8 + 1;
  if (unaff_r8 < iVar2) goto LAB_0c378ae8;
LAB_0c378b44:
  iVar2 = iVar2 - unaff_r11;
  uVar7 = *unaff_r7;
  uVar5 = unaff_r7[1];
LAB_0c378b4c:
  unaff_r7[0xc] = iVar2;
  uVar6 = unaff_r7[2];
  FUN_0c110524(uVar6,iVar3,0,0);
  FUN_0c112640(uVar6,unaff_r7 + 8,0x18);
  FUN_0c0f9e48(uVar6);
  aod_alarm_cb();
  FUN_0c0f9e48(unaff_r7[3]);
  hostname(uVar5);
  iVar2 = FUN_0c1112e8(uVar7,uVar5);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb732f8,0x2cb7325c,uVar5);
    return;
  }
  return;
}


