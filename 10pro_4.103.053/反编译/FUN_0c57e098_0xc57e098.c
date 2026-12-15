// FUN_0c57e098 @ 0xc57e098  (thumb)

void FUN_0c57e098(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc34640,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x4e0));
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  iVar1 = FUN_0c54f370(param_1,1,3000,0,0,0,1,4);
  *(int *)(param_1 + 0x4e4) = iVar1;
  if (iVar1 != 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc34670,0x2cc30ae0,0x2cbcaff0);
  return;
}


