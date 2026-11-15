//  @ 0xc322784  (thumb)

void FUN_0c322784(int param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    *(undefined2 *)(param_1 + 0x16) = param_4;
    puVar1 = (undefined2 *)func_0x0c071170(0x18);
    func_0x0c4349c0(puVar1,0,0x18);
    *puVar1 = param_4;
    puVar1[1] = 0x13;
    puVar1[6] = 1;
    iVar2 = func_0x0c071170(0x11);
    *(int *)(puVar1 + 8) = iVar2;
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined1 *)(iVar2 + 0x10) = 1;
      uStack_1c = 0x100;
      func_0x0c4349f0(*(undefined4 *)(puVar1 + 8),&uStack_1c);
    }
    else {
      *(undefined1 *)(iVar2 + 0x10) = 4;
      func_0x0c426724(*(undefined4 *)(puVar1 + 8),*(undefined4 *)(param_1 + 0x18));
    }
    puVar1[7] = 5;
    puVar3 = (undefined1 *)func_0x0c071170(0x1e);
    *(undefined1 **)(puVar1 + 10) = puVar3;
    *puVar3 = 1;
    *(undefined2 *)(*(int *)(puVar1 + 10) + 2) = 1;
    *(undefined1 *)(*(int *)(puVar1 + 10) + 6) = 1;
    *(undefined2 *)(*(int *)(puVar1 + 10) + 8) = 4;
    *(undefined1 *)(*(int *)(puVar1 + 10) + 0xc) = 1;
    *(undefined2 *)(*(int *)(puVar1 + 10) + 0xe) = 9;
    *(undefined1 *)(*(int *)(puVar1 + 10) + 0x12) = 1;
    *(undefined2 *)(*(int *)(puVar1 + 10) + 0x14) = 0x311;
    *(undefined1 *)(*(int *)(puVar1 + 10) + 0x18) = 1;
    *(undefined2 *)(*(int *)(puVar1 + 10) + 0x1a) = 0x317;
    puVar1[2] = 400;
    FUN_0c31aaa4(puVar1,param_1,&UNK_0c3a2589);
  }
  else {
    if (pcRam200d51d0 != (code *)0x0) {
      (*pcRam200d51d0)(param_1 + 0x10,0);
    }
    func_0x0c070790(param_1);
  }
  return;
}


