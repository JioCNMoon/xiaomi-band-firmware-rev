// sport_record_widget_init @ 0xc16b00c  (thumb)

undefined8 sport_record_widget_init(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  if (param_1 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x20);
    uVar1 = *(uint *)(unaff_r7 + 0x24) & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)(iVar2 == 0)) {
      iVar3 = *(uint *)(unaff_r7 + 0x24) + 0x8007fff4;
    }
    else {
      iVar3 = -0xc;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
    iVar3 = 6;
  }
  return CONCAT44(iVar3,iVar2);
}


