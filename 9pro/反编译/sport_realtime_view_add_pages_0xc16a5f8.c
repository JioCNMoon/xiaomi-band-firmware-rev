// sport_realtime_view_add_pages @ 0xc16a5f8  (thumb)

undefined4 sport_realtime_view_add_pages(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int iStack00000000;
  
  if (param_1 == 0) {
    for (; unaff_r8 < (int)unaff_r4[10]; unaff_r8 = unaff_r8 + 1) {
      *(undefined4 *)(unaff_r4[9] + unaff_r8 * 4) = 0;
    }
    iStack00000000 = unaff_r4[0xc] + 1;
    iVar1 = FUN_0c14e462(*unaff_r4,unaff_r4 + 0xb,4,unaff_r4 + 0xd);
    if (iVar1 == 0) {
      iVar2 = unaff_r4[0xc];
      unaff_r4[0xc] = iVar2 + 1;
      *(int *)(unaff_r4[0xb] + iVar2 * 4) = unaff_r4[8] + unaff_r5;
      iVar1 = unaff_r4[8];
      *(int *)(unaff_r4[9] + unaff_r5 * 4) = iVar2 + iVar1;
      *unaff_r6 = iVar2 + iVar1;
      return 0;
    }
    *unaff_r6 = 0;
  }
  return 0xffffffff;
}


