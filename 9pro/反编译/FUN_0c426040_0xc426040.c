// FUN_0c426040 @ 0xc426040  (thumb)

undefined8 FUN_0c426040(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_1 < 0) {
    uVar4 = FUN_0c485fe4();
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    param_1 = (int)uVar4;
    uVar3 = uVar2 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(param_1 == 0)) {
      iVar1 = uVar2 + 0x8007fff4;
    }
    else {
      iVar1 = -0xc;
      param_1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return CONCAT44(iVar1,param_1);
}


