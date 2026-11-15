// refresh_page_view @ 0xc1720f0  (thumb)

undefined8 refresh_page_view(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  
  func_0x0c46169c(&uStack_20);
  uVar1 = (uint)((ulonglong)uStack_20 * 1000000);
  iVar2 = uVar1 + uStack_18;
  if (iStack_1c * 1000000 + (int)((ulonglong)uStack_20 * 1000000 >> 0x20) +
      ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uVar1,uStack_18) == iVar2 >> 0x1f) {
    iVar3 = 0;
  }
  else {
    uVar5 = func_0x0c48607c();
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    uVar1 = uVar4 & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)(iVar2 == 0)) {
      iVar3 = uVar4 + 0x8007fff4;
    }
    else {
      iVar2 = 0;
      iVar3 = -0xc;
    }
  }
  return CONCAT44(iVar3,iVar2);
}


