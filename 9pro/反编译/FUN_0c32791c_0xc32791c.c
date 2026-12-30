// FUN_0c32791c @ 0xc32791c  (thumb)

void FUN_0c32791c(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c3273ac();
  if (iVar1 != 0) {
    if (param_3 == 0) {
      uStack_1c = 0x100;
      *(undefined2 *)(*(int *)(iVar1 + 8) + 2) = param_4;
      puVar2 = (undefined2 *)FUN_0c071170(0x18);
      func_0x0c4349c0(puVar2,0,0x18);
      *puVar2 = param_4;
      puVar2[1] = 0x13;
      puVar2[6] = 1;
      iVar1 = FUN_0c071170(0x11);
      *(int *)(puVar2 + 8) = iVar1;
      *(undefined1 *)(iVar1 + 0x10) = 1;
      func_0x0c4349f0(*(undefined4 *)(puVar2 + 8),&uStack_1c);
      puVar2[7] = 1;
      puVar3 = (undefined1 *)FUN_0c071170(6);
      *(undefined1 **)(puVar2 + 10) = puVar3;
      *puVar3 = 1;
      *(undefined2 *)(*(int *)(puVar2 + 10) + 2) = 1;
      puVar2[2] = 400;
      FUN_0c31aaa4(puVar2,param_1,&UNK_0c3a7ab5);
    }
    else {
      FUN_0c3274d0(3,param_1,iVar1);
    }
  }
  return;
}


