// FUN_0c2d61fc @ 0xc2d61fc  (thumb)

void FUN_0c2d61fc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_000001b8;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c3c8910(param_1,in_stack_000001b8,0xe9d4fec1);
  FUN_0c06b0e8(6,0x2c689c4d,0x2c6e4987,0x2c6e4e39,iVar1,*(undefined4 *)(iVar2 + 8));
  if ((*(int *)(iVar2 + 8) == 1) && (iVar1 == 2)) {
    if (iRam200d031c != 0) {
      FUN_0c1d8698();
      iRam200d031c = 0;
    }
    bg_img_opa(0x3c0001,0);
    if (iRam200d0650 != 0) {
      FUN_0c1bba44(iRam200d0650,0x10);
    }
  }
  return;
}


