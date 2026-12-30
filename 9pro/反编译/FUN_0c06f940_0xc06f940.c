// FUN_0c06f940 @ 0xc06f940  (thumb)

void FUN_0c06f940(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  
  if (param_1 != 0) goto LAB_0c06f956;
  uVar2 = 0x17f;
  while( true ) {
    FUN_0c064b8a(0x2c5e5ac1,uVar2,0);
    param_2 = extraout_r1;
LAB_0c06f956:
    if ((param_2 != 0) || (param_3 == 0)) break;
    uVar2 = 0x180;
  }
  iVar1 = FUN_0c06f8d4(param_1,*(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar1;
  return;
}


