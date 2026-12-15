// FUN_0c0c8450 @ 0xc0c8450  (thumb)

void FUN_0c0c8450(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0c0d4070(*(undefined4 *)(param_1 + 0xe88));
  iVar1 = (*pcRam200ef494)(0x40);
  if (iVar1 == 0) {
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4d12,(int)cRam2ce47c6c,0x200a4ac2);
  }
  else {
    func_0x0c0ee9f4(iVar1,*(undefined4 *)(*(int *)(param_1 + 0xebc) + 0xf48),0x40,
                    *(int *)(param_1 + 0xebc),iVar2,param_2,param_3);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(int *)(*(int *)(param_1 + 0xe88) + 0x788) = iVar1;
  }
  return;
}


