// FUN_0c211228 @ 0xc211228  (thumb)

ulonglong FUN_0c211228(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((int)*param_2 < 0) {
    uVar5 = FUN_0ca9d318();
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    uVar3 = uVar2 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar1 == 0)) {
      iVar4 = uVar2 + 0x8007fff4;
    }
    else {
      iVar1 = 0;
      iVar4 = -0xc;
    }
    return CONCAT44(iVar4,iVar1);
  }
  return (ulonglong)*param_2;
}


