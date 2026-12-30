// FUN_0c98676c @ 0xc98676c  (thumb)

void FUN_0c98676c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r7;
  
  if (param_4 == param_3) {
    param_4 = 200;
  }
  iVar2 = *(int *)(unaff_r4 + 0x34);
  *(int *)(unaff_r7 + 0x2c) = param_4;
  if (param_2 != param_3) {
    *(int *)(unaff_r7 + 0x30) = param_2;
  }
  uVar1 = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
  if (iVar2 != 0) {
    *(int *)(unaff_r7 + 0x34) = iVar2;
  }
  FUN_0c986f34();
  return;
}


