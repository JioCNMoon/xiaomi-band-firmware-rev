// draw_detail_calendar @ 0xc0fb750  (thumb)

undefined4 draw_detail_calendar(void)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar3 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
  }
  *unaff_r4 = uVar1;
  iVar2 = FUN_0c0f7990();
  if (iVar2 != 0) {
    unaff_r5 = 0x117;
  }
  return unaff_r5;
}


