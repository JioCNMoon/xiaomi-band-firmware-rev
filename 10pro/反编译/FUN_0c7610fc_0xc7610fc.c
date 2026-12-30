// FUN_0c7610fc @ 0xc7610fc  (thumb)

void FUN_0c7610fc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    for (iVar3 = *(int *)(*piRam2013c3bc + 0x30); iVar3 != 0; iVar3 = *(int *)(iVar3 + -4)) {
      if (*(short *)(iVar3 + 10) == *(short *)(param_3 + 2)) {
        puVar1 = (undefined4 *)FUN_0c72add4(0x10);
        *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)param_3 + 10);
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_3 + 3);
        *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)((int)param_3 + 6);
        *(undefined1 *)(puVar1 + 3) = *(undefined1 *)((int)param_3 + 0xe);
        *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_3 + 1);
        *puVar1 = *param_3;
        uVar2 = FUN_0c75e204(*(undefined2 *)(iVar3 + 8));
        FUN_0c7606d0(uVar2,iVar3,puVar1);
        status_init(param_3);
        return;
      }
    }
  }
  status_init(*param_3);
  status_init(param_3);
  return;
}


