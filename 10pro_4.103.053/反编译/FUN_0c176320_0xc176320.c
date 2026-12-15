// FUN_0c176320 @ 0xc176320  (thumb)

undefined8 FUN_0c176320(uint param_1,int param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 != 0) {
    uVar3 = 1;
    iVar4 = 0;
    do {
      iVar5 = param_1 * param_2;
      if ((param_3 & 1) != 0) {
        param_2 = uVar3 * param_2;
        uVar1 = (ulonglong)uVar3;
        uVar3 = (uint)(uVar1 * param_1);
        iVar4 = (int)(uVar1 * param_1 >> 0x20) + param_1 * iVar4 + param_2;
      }
      uVar1 = (ulonglong)param_1;
      uVar2 = (ulonglong)param_1;
      param_1 = (uint)(uVar1 * uVar2);
      param_3 = (int)param_3 >> 1;
      param_2 = (int)(uVar1 * uVar2 >> 0x20) + iVar5 * 2;
    } while (param_3 != 0);
    return CONCAT44(iVar4,uVar3);
  }
  return 1;
}


