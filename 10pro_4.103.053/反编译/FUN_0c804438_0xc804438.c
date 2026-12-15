// FUN_0c804438 @ 0xc804438  (thumb)

void FUN_0c804438(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  iVar1 = iRam20114148;
  if ((*(char *)(iRam20114148 + 0xa3) == '\0') && (*(char *)(iRam20114148 + 0xa0) != '\x01')) {
    if (*(char *)(iRam20114148 + 0xa0) == '\0') {
      *(int *)(iRam20114148 + 0x98) = param_1;
      *(undefined4 *)(iVar1 + 0x9c) = param_2;
      *(int *)(iVar1 + 0xa8) = param_1;
      *(undefined4 *)(iVar1 + 0xac) = param_2;
      *(int *)(iVar1 + 0xb0) = param_1 * 1000;
    }
    *(undefined1 *)(iVar1 + 0xa0) = 1;
    uStack_14 = 1;
    FUN_0c5f5820(iVar1,0,&uStack_14);
    uVar2 = *(undefined4 *)(iVar1 + 0xb0);
    FUN_0ca61a5c(2,iVar1 + 0xc0);
    FUN_0c2789f0(uRam200fdf10);
    if (*(int *)(iVar1 + 0xb4) != 0) {
      FUN_0c280bc0(*(int *)(iVar1 + 0xb4),&UNK_0c804895,uVar2,0,0);
    }
    *(undefined4 *)(*(int *)(iVar1 + 0xb8) + 0xc) = uVar2;
    func_0x0c596148(*(undefined4 *)(iVar1 + 0xb8));
  }
  return;
}


