// FUN_0c7d6b94 @ 0xc7d6b94  (thumb)

ulonglong FUN_0c7d6b94(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 in_d7;
  undefined8 uVar5;
  
  vrev(in_d7,2);
  if (param_4 != (int)param_3 >> 0x1f) {
    uVar5 = FUN_0c67de50(param_3,param_4);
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


