/* cJ @ 0xc1d842e */

undefined4 cJ(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar5 = func_0x0c1d4ba4();
  iVar2 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if (iVar2 == 6) {
    uVar4 = 0;
  }
  else {
    uVar6 = func_0x0c1d4660();
    uVar4 = (undefined4)uVar6;
    if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
      func_0x0c1b8234(*(undefined4 *)(unaff_r5 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar1,iVar2)
      ;
      return uVar4;
    }
  }
  return uVar4;
}

