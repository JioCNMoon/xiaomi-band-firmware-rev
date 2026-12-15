// FUN_0c607b00 @ 0xc607b00  (thumb)

/* WARNING: Possible PIC construction at 0x0c607b42: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c607b46) */

void FUN_0c607b00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc47a9c,0x2cc454b0,0x2cdc59fc);
  if (param_2 == 0) {
    return;
  }
  func_0x0c596f60(param_2,0);
  func_0x0c5972e8(param_2);
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar2 = func_0x0c596910(0x18);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc479d0,0x2cc454b0,0x2cdc59ec);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar2;
  }
  uVar1 = func_0x0c5965a8(param_2);
  (*(code *)0x1c02afdd)(uVar1,9,0);
  return;
}


