// FUN_0c7537c0 @ 0xc7537c0  (thumb)

void FUN_0c7537c0(int param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  
  if (param_3 != 0) {
    if (pcRam2013c1a4 != (code *)0x0) {
      (*pcRam2013c1a4)(param_1 + 0x10,0);
    }
    status_init(param_1);
    return;
  }
  *(undefined2 *)(param_1 + 0x16) = param_4;
  puVar1 = (undefined2 *)ctrl_data_init(0x18);
  *(undefined4 *)(puVar1 + 6) = 0;
  puVar1[1] = 0x13;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 10) = 0;
  *puVar1 = param_4;
  puVar1[6] = 1;
  iVar2 = ctrl_data_init(0x11);
  *(int *)(puVar1 + 8) = iVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined1 *)(iVar2 + 0x10) = 1;
    **(undefined4 **)(puVar1 + 8) = 0x100;
  }
  else {
    *(undefined1 *)(iVar2 + 0x10) = 4;
    puVar4 = *(undefined4 **)(puVar1 + 8);
    iVar2 = *(int *)(param_1 + 0x18);
    FUN_0c72c2d4(puVar4 + 2,iVar2);
    *(undefined2 *)((int)puVar4 + 6) = *(undefined2 *)(iVar2 + 8);
    *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(iVar2 + 10);
    *puVar4 = *(undefined4 *)(iVar2 + 0xc);
  }
  puVar1[7] = 5;
  puVar3 = (undefined1 *)ctrl_data_init(0x1e);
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
  FUN_0c748d94(puVar1,param_1,&UNK_0c813145);
  return;
}


