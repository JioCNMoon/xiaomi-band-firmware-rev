// FUN_0c49ca8e @ 0xc49ca8e  (thumb)

undefined4 FUN_0c49ca8e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined3 uVar2;
  int iVar3;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_1c = param_4;
  if (param_1 != 0) {
    iVar3 = func_0x0c596c68(param_1,0x1c,&uStack_18,param_2);
    if (iVar3 == 1) {
      uVar2 = FUN_0c4ad338(uStack_18);
    }
    else {
      uStack_14 = func_0x0c596100(param_1,param_2,0x1c);
      uStack_20 = uStack_14 & 0xffffff;
      uVar2 = FUN_0c4ad338(uStack_20);
    }
    iVar3 = func_0x0c596c68(param_1,0x1d,&uStack_18,param_2);
    if (iVar3 == 1) {
      uStack_1c = CONCAT13((undefined1)uStack_18,uVar2);
    }
    else {
      uVar1 = func_0x0c596100(param_1,param_2,0x1d);
      uStack_1c = CONCAT13(uVar1,uVar2);
    }
  }
  return uStack_1c;
}


