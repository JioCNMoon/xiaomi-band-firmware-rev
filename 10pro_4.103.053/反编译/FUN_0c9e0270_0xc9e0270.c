// FUN_0c9e0270 @ 0xc9e0270  (thumb)

undefined4 FUN_0c9e0270(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = (uint)(param_2 * 1000) >> 0x12;
  if ((uint)(param_2 * 1000) < 0xfa00000) {
    if (uVar2 != 0 || uVar2 < (999 < (uint)(param_2 * 0xfa0000))) {
      uVar3 = FUN_0ca9dd58(param_2 * 0xfa0000,uVar2,1000,0);
      iVar1 = (int)uVar3 + -1;
      if ((uint)((ulonglong)uVar3 >> 0x20) != (uint)((int)uVar3 == 0) || iVar1 != 0)
      goto LAB_0c9e024a;
    }
    iVar1 = 1;
  }
  else {
    iVar1 = -2;
  }
LAB_0c9e024a:
  *(int *)(param_1 * 4 + 0x20128520) = iVar1;
  return 0;
}


