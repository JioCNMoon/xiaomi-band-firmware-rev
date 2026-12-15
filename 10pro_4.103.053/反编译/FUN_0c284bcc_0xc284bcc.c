// FUN_0c284bcc @ 0xc284bcc  (thumb)

undefined4 FUN_0c284bcc(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  FUN_0c2844d0(iVar2 + 0xc);
  FUN_0c2845b8(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
  FUN_0c2848a8(*(undefined4 *)(iVar2 + 0xc),iVar2);
  iVar1 = FUN_0c284610(*(undefined4 *)(iVar2 + 0xc),1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x24)
                      );
  if (iVar1 == 0) {
    FUN_0c284768(*(undefined4 *)(*(int *)(iVar2 + 4) + 8),*(undefined4 *)(iVar2 + 0xc),&UNK_0c284ea1
                );
    uVar3 = 0;
  }
  else {
    FUN_0c284530(*(undefined4 *)(iVar2 + 0xc));
    uVar3 = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return uVar3;
}


