// FUN_0c32d404 @ 0xc32d404  (thumb)

void FUN_0c32d404(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined *puStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  puVar3 = *(undefined2 **)(param_3 + 0xc);
  if (((param_1 == 0) || (iVar1 = FUN_0c32ce24(param_3), iVar1 == 0)) ||
     (-1 < *(int *)(iVar1 + 8) << 0x1d)) {
    if (pcRam200d5274 != (code *)0x0) {
      (*pcRam200d5274)(param_3,puVar3,0,0,1);
    }
    FUN_0c070790(*(undefined4 *)(param_3 + 0xc));
  }
  else {
    iVar2 = FUN_0c32893c(iVar1,4,puVar3);
    puStack_20 = &UNK_0c3a8ba9;
    uStack_1c = *(undefined2 *)(iVar1 + 0xe);
    uStack_1a = (undefined1)*(undefined4 *)(iVar2 + 4);
    uStack_19 = 0;
    FUN_0c32a53c(&puStack_20,*puVar3);
  }
  FUN_0c070790(param_3);
  return;
}


