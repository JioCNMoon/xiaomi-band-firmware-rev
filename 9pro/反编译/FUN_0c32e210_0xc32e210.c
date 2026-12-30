// FUN_0c32e210 @ 0xc32e210  (thumb)

void FUN_0c32e210(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c327208(*(undefined2 *)(param_3 + 2)), iVar1 == 0)) {
    FUN_0c070790(*param_3);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c30e954(0x10);
    *(undefined2 *)((int)puVar2 + 10) = *(undefined2 *)((int)param_3 + 10);
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_3 + 3);
    *(undefined2 *)((int)puVar2 + 6) = *(undefined2 *)((int)param_3 + 6);
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)((int)param_3 + 0xe);
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_3 + 1);
    *puVar2 = *param_3;
    uVar3 = FUN_0c3272d4(*(undefined2 *)(iVar1 + 8),iVar1);
    FUN_0c32de64((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),puVar2);
  }
  FUN_0c070790(param_3);
  return;
}


