// FUN_0c66b746 @ 0xc66b746  (thumb)

void FUN_0c66b746(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10);
  iVar1 = FUN_0ca41974(0x2cc5abac);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    FUN_0c66b1a4(iVar2,iVar1);
  }
  if (*(uint *)(*unaff_r4 + 0x24) != (uint)*(byte *)(unaff_r5 + 9)) {
    iVar1 = *(int *)(*unaff_r4 + 0x34);
    (**(code **)(iVar1 + 0x40))(iVar1,4);
    *(uint *)(*unaff_r4 + 0x24) = (uint)*(byte *)(unaff_r5 + 9);
    return;
  }
  return;
}


