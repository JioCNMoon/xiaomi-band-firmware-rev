// FUN_0c95aab4 @ 0xc95aab4  (thumb)

undefined4 FUN_0c95aab4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  
  if (param_3 << 0x1f < 0) {
    iVar1 = *(int *)(unaff_r4 + 0x14);
  }
  else {
    iVar1 = unaff_r4 + 0xd;
  }
  (**(code **)(unaff_r4 + 4))(param_1,iVar1);
  return 0;
}


