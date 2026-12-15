// FUN_0c9e0216 @ 0xc9e0216  (thumb)

undefined4 FUN_0c9e0216(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char in_CY;
  undefined8 uVar2;
  
  param_2 = param_2 >> 0x12;
  if (in_CY == '\0') {
    if (param_2 != 0 || param_2 < (999 < (uint)(param_4 << 0xe))) {
      uVar2 = FUN_0ca9dd58(param_4 << 0xe,param_2,1000,0);
      iVar1 = (int)uVar2 + -1;
      if ((uint)((ulonglong)uVar2 >> 0x20) != (uint)((int)uVar2 == 0) || iVar1 != 0)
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


