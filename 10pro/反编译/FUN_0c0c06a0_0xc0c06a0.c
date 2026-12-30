// FUN_0c0c06a0 @ 0xc0c06a0  (thumb)

void FUN_0c0c06a0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(byte *)(param_2 + 0xa8) = *(byte *)(param_2 + 0xa8) & 0xfc;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  FUN_0c0760c4(param_2,0x100);
  FUN_0c0760c4(param_2,0x10);
  FUN_0c076018(param_2,0x400);
  iVar1 = FUN_0c07cd94(0);
  if (iVar1 < 0x1e) {
    FUN_0c079c98(param_2,1);
    return;
  }
  iVar1 = FUN_0c07cd94(0);
  FUN_0c079c98(param_2,(iVar1 + 10) / 0x14,(iVar1 + 10) * 0x66666667);
  return;
}


