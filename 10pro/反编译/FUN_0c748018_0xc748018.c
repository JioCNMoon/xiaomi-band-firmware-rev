// FUN_0c748018 @ 0xc748018  (thumb)

void FUN_0c748018(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_4 != 0) {
    if (*(int *)(param_4 + 8) == 0) {
      puVar2 = (undefined4 *)FUN_0c72ac14(4);
      FUN_0c72ac34(param_4 + 8,puVar2);
      *puVar2 = 0xffff0000;
    }
    if (*(short *)(param_4 + 4) == 0) {
      *(undefined2 *)(param_4 + 4) = 0xffff;
    }
    puVar2 = (undefined4 *)ctrl_data_init(0x14);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    uVar1 = uRam2013c038;
    puVar2[4] = param_4;
    *(undefined1 *)((int)puVar2 + 6) = 4;
    FUN_0c72b9cc(uVar1,&UNK_0c806681,&UNK_0c806681,puVar2,1);
    return;
  }
  return;
}


