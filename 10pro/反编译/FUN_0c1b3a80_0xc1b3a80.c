// FUN_0c1b3a80 @ 0xc1b3a80  (thumb)

undefined8 FUN_0c1b3a80(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c67ddfc(*param_2);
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


