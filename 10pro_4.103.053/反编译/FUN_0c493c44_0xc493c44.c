// FUN_0c493c44 @ 0xc493c44  (thumb)

void FUN_0c493c44(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c4abc94(param_2);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0xc;
  }
  func_0x0c596078(*(undefined4 *)(param_1 + 0xac),uVar2);
  *(char *)(param_1 + 0x120) = (char)iVar1;
  return;
}


