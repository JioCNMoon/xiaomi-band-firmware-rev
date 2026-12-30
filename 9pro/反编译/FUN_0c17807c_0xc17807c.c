// FUN_0c17807c @ 0xc17807c  (thumb)

undefined8 FUN_0c17807c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c486028(*param_2);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uVar4 = uVar2 & 0x7fffffff;
  if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar1 == 0)) {
    iVar3 = uVar2 + 0x8007fff4;
  }
  else {
    iVar3 = -0xc;
    iVar1 = 0;
  }
  return CONCAT44(iVar3,iVar1);
}


