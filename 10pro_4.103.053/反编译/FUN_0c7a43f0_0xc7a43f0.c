// FUN_0c7a43f0 @ 0xc7a43f0  (thumb)

void FUN_0c7a43f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x3a4) == 0) {
    iVar1 = ps_record_2(1,0x7c);
    *(int *)(param_1 + 0x3a4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x78) = param_1 + 0x178;
      uVar2 = FUN_0c9012d4();
      FUN_0c283c3c(uVar2,*(undefined4 *)(param_1 + 0x3a4),0x2ce0a7e8,&UNK_0c7a5801);
      iVar1 = *(int *)(*(int *)(param_1 + 0x3a4) + 0x6c);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cc9953c,0x2cc966e4,0x2cde330c);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc99510,0x2cc966e4,0x2cde330c,iVar1);
      }
    }
  }
  (*(code *)0x1c0655f5)(param_1 + 0x37c,param_2,param_3,param_4);
  return;
}


