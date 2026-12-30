// clear_flag @ 0xc7d6ba4  (FUN_0c3a2658)

undefined8 clear_flag(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c67de50(param_1,param_4);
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


