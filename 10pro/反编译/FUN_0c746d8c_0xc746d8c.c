// FUN_0c746d8c @ 0xc746d8c  (thumb)

void FUN_0c746d8c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    for (iVar2 = *(int *)*puRam2013c038; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      if (*(short *)(iVar2 + 0x1c) == *(short *)(param_3 + 0x6c)) {
        if (*(short *)(param_3 + 0x72) != 0) {
          FUN_0c746bec(iVar2);
          status_init(param_3);
          return;
        }
        *(undefined2 *)(iVar2 + 0x1e) = *(undefined2 *)(param_3 + 0x48);
        *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(param_3 + 0x1c);
        *(byte *)(iVar2 + 0x2a) = *(byte *)(iVar2 + 0x2a) | 1;
        if (*(int *)(iVar2 + 0x14) != 0) {
          FUN_0c7460cc(iVar2);
        }
        puVar1 = (undefined4 *)ctrl_data_init(8);
        *puVar1 = *(undefined4 *)(iVar2 + 0x24);
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(iVar2 + 0x28);
        *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)(param_3 + 0x6c);
        if (*(code **)(iVar2 + 0x14) == (code *)0x0) {
          status_init(puVar1,*(undefined4 *)(iVar2 + 0x18),puVar1);
        }
        else {
          (**(code **)(iVar2 + 0x14))(5);
        }
        break;
      }
    }
  }
  status_init(param_3);
  return;
}


