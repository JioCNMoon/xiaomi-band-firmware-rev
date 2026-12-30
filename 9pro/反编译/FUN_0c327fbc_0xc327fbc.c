// FUN_0c327fbc @ 0xc327fbc  (thumb)

void FUN_0c327fbc(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  iVar1 = iRam200d5150;
  if (-1 < (int)(uRam200d52d4 << 0x1f)) {
    while (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + -8);
      *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffeff;
      FUN_0c3245a8(iVar1,0);
      iVar1 = iVar3;
    }
    uStack_2c = 0x2001;
    uStack_1e = *param_3;
    uStack_1d = 0;
    iStack_28 = iVar1;
    if (iRam200d4eac != 0) {
      uVar2 = FUN_0c322858(0,0x10000500,&uStack_2c,0x14,&UNK_0c39f189);
      pluginsInstalled(iRam200d4eac,&UNK_0c3a0f31,&UNK_0c3977b1,uVar2,1);
    }
    uRam200d52d4 = uRam200d52d4 | 1;
    if (pcRam200d5184 != (code *)0x0) {
      (*pcRam200d5184)(1);
    }
  }
  FUN_0c070790(param_3);
  return;
}


