// FUN_0c227260 @ 0xc227260  (thumb)

undefined4 FUN_0c227260(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  FUN_0c226bc0(iVar2 + 0xc);
  FUN_0c226cc8(*(undefined4 *)(iVar2 + 0xc),**(undefined4 **)(iVar2 + 0x10));
  FUN_0c227128(*(undefined4 *)(iVar2 + 0xc),iVar2);
  iVar1 = FUN_0c226dfc(*(undefined4 *)(iVar2 + 0xc),1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 4));
  if (iVar1 == 0) {
    FUN_0c226fc4(*(undefined4 *)(*(int *)(iVar2 + 4) + 8),*(undefined4 *)(iVar2 + 0xc),&UNK_0c2e752d
                );
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


