// FUN_0c32ddac @ 0xc32ddac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c32ddac(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (((param_1 == 0) || (iVar1 = FUN_0c32ce24(param_3 + 0x10), iVar1 == 0)) ||
     (-1 < *(int *)(iVar1 + 8) << 0x1d)) {
    if (pcRam200d5270 != (code *)0x0) {
      (*pcRam200d5270)(param_3 + 0x10,0);
    }
  }
  else {
    uVar2 = FUN_0c071170(0x30);
    func_0x0c4349c0(uVar2,0,0x30);
    if (*(int *)(param_3 + 0x18) != 0) {
      func_0x0c4349f0(uVar2,*(int *)(param_3 + 0x18),0x10);
    }
    iVar3 = FUN_0c32893c(iVar1,3,uVar2);
    puStack_20 = &UNK_0c3ad879;
    uStack_1c = *(undefined2 *)(iVar1 + 0xe);
    uStack_1a = (undefined1)*(undefined4 *)(iVar3 + 4);
    uStack_19 = 0;
    if (*(int *)(param_3 + 0x18) == 0) {
      iVar1 = FUN_0c32a3a4(&puStack_20,0x53);
      *(undefined4 *)(iVar1 + 0xc) = 0xffff0001;
      pluginsInstalled(uRam200d513c,_FUN_0c32de5c,_FUN_0c32de5c,iVar1,1);
    }
    else {
      FUN_0c32dd6c(&puStack_20);
    }
  }
  FUN_0c070790(param_3);
  return;
}


