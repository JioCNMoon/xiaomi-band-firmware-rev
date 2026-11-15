//  @ 0xc26bf00  (thumb)

undefined4 FUN_0c26bf00(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(*(int *)(param_2 + 8) + 0x10) == 0) {
    func_0x0c06b0e8(3,0x2c6b7c91,0x2c6bf31a,0x2c6b91a2);
  }
  else {
    iVar5 = *(int *)(param_2 + 0xc);
    cVar1 = func_0x0c2606ac(1);
    if (cVar1 == '\x02') {
      uVar2 = func_0x0c2606ac(10);
      uVar3 = func_0x0c258888(uVar2);
    }
    else {
      puVar4 = (undefined4 *)func_0x0c2622f8(*(undefined4 *)(iVar5 + 0x1c),0x26);
      if (puVar4 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      uVar3 = *puVar4;
    }
    iVar5 = func_0x0c25b1f8(uVar3);
    if (iVar5 != -1) {
      func_0x0c1dbc38(param_1,iVar5,0);
      return 0;
    }
  }
  return 0xffffffff;
}


