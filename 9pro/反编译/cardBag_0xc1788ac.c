// cardBag @ 0xc1788ac  (thumb)

undefined8 cardBag(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)func_0x0c15235c();
  if (piVar1 == (int *)0x0) {
    iVar3 = 6;
    iVar2 = 0;
  }
  else if (*piVar1 < 0) {
    uVar6 = func_0x0c485fe4();
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
    iVar2 = 0;
    uVar5 = uVar4 & 0x7fffffff;
    if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((int)uVar6 == 0)) {
      iVar3 = uVar4 + 0x8007fff4;
      iVar2 = (int)uVar6;
    }
    else {
      iVar3 = -0xc;
    }
  }
  else {
    iVar3 = 0;
    iVar2 = *piVar1;
  }
  return CONCAT44(iVar3,iVar2);
}


