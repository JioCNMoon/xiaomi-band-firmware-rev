// FUN_0c56fe1a @ 0xc56fe1a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56fe1a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_4c [8];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  FUN_0c56d6a8(1,param_3);
  readjust_scroll(acStack_4c,7);
  func_0x0c4c8310(param_1);
  if (acStack_4c[0] == '\x01') {
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x30001;
    puStack_30 = &UNK_0ca461f1;
    puStack_24 = &UNK_0ca4621d;
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  uVar1 = func_0x0c4c9578();
  func_0x0c4c91b0(uVar1,0x10);
  iVar2 = *_FUN_0c56feb4;
  uVar1 = mapWidgetTree(uVar1,uRam2011d198,&UNK_0c62fb69,&UNK_0c62e3b5,uVar1,3);
  *(undefined4 *)(iVar2 + 0x30) = uVar1;
  LOG10E(0x11);
  FUN_0c56d6a8(0,2);
  return;
}


