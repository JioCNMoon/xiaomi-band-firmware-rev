//  @ 0xc3950ac  (thumb)

void FUN_0c3950ac(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c34f82c();
  iVar2 = *(int *)(unaff_r7 + 0x14);
  func_0x0c34f414(unaff_r7 + 0x14,unaff_r7 + 0x18);
  if (iVar2 != *(int *)(unaff_r7 + 0x14)) {
    func_0x0c34f460(unaff_r7 + 0x14,iVar2 + 0x10);
    for (iVar2 = func_0x0c34f514(*(undefined4 *)(unaff_r7 + 0x14));
        iVar1 = func_0x0c34f534(*(undefined4 *)(unaff_r7 + 0x14)), iVar2 != iVar1;
        iVar2 = iVar2 + 0x10) {
      FUN_0c394a30();
    }
  }
  func_0x0c469c70(unaff_r7 + 0x18);
  return;
}


