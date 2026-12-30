// FUN_0c3950ac @ 0xc3950ac  (thumb)

void FUN_0c3950ac(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  lv_event_set_cover_res();
  iVar2 = *(int *)(unaff_r7 + 0x14);
  textAlign(unaff_r7 + 0x14,unaff_r7 + 0x18);
  if (iVar2 != *(int *)(unaff_r7 + 0x14)) {
    textDecoration(unaff_r7 + 0x14,iVar2 + 0x10);
    for (iVar2 = thumbColor(*(undefined4 *)(unaff_r7 + 0x14));
        iVar1 = totalAngle(*(undefined4 *)(unaff_r7 + 0x14)), iVar2 != iVar1; iVar2 = iVar2 + 0x10)
    {
      FUN_0c394a30();
    }
  }
  FUN_0c469c70(unaff_r7 + 0x18);
  return;
}


