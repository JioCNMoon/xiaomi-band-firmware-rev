// FUN_0c32a19c @ 0xc32a19c  (thumb)

undefined4 FUN_0c32a19c(int param_1)

{
  int iVar1;
  
  iVar1 = translateX(param_1 + 6,0);
  if (iVar1 != 0) {
    FUN_0c338af4(uRam200d4ea0);
    *(undefined1 *)(iVar1 + 0xf7) = *(undefined1 *)(param_1 + 0x1c);
    func_0x0c4349f0(iVar1 + 0xe7,param_1 + 0xc,0x10);
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffff7 | 1;
    if (iRam200d5150 != iVar1) {
      FUN_0c46a6f2(0x200d5150,iVar1);
      FUN_0c30e82e(0x200d5150,iVar1);
    }
    FUN_0c338b00(uRam200d4ea0);
    if (pcRam200d51c4 != (code *)0x0) {
      (*pcRam200d51c4)(iVar1);
    }
    if (*(char *)(param_1 + 0x1e) != '\0') {
      *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 0x4000;
    }
    FUN_0c32754c(iVar1,&UNK_0c3a7635,1000,0,1);
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xffffbfff;
    if ((*(char *)(iVar1 + 0x10e) == '\0') && (*(char *)(param_1 + 0x1e) == '\0')) {
      FUN_0c329f2c(param_1 + 6);
    }
  }
  return 0;
}


