// FUN_0c3533f4 @ 0xc3533f4  (thumb)

void FUN_0c3533f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c152346(param_3,param_4,uRam200d59b8,0x200d59b8,param_4);
  if (iVar1 != 0) {
    FUN_0c353038();
    if (*(int *)(iVar1 + 100) != 1) {
      FUN_0c0961e8(iVar1 + 8,&UNK_0c3d5cbd);
      *(undefined4 *)(iVar1 + 100) = 1;
    }
  }
  return;
}


