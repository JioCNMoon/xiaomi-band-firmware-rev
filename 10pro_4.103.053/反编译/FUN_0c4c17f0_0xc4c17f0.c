// FUN_0c4c17f0 @ 0xc4c17f0  (thumb)

ulonglong FUN_0c4c17f0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_4 != (int)param_3 >> 0x1f) {
    uVar5 = FUN_0ca9d3b0(param_3,param_4);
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
  return (ulonglong)param_3;
}


