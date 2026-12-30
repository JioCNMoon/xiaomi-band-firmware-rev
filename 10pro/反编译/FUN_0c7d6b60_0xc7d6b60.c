// FUN_0c7d6b60 @ 0xc7d6b60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c7d6b60(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((int)param_2 < 0) {
    uVar5 = FUN_0c67ddb8();
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    uVar3 = uVar2 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar1 == 0)) {
      iVar4 = _FUN_0c7d6b94 + uVar2;
    }
    else {
      iVar1 = 0;
      iVar4 = -0xc;
    }
    return CONCAT44(iVar4,iVar1);
  }
  return (ulonglong)param_2;
}


