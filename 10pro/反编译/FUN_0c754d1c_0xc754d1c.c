// FUN_0c754d1c @ 0xc754d1c  (thumb)

void FUN_0c754d1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_21 [5];
  
  puVar1 = (undefined4 *)FUN_0c754c40(param_3);
  iVar2 = FUN_0c72abf0(0x2013c134,puVar1);
  if (iVar2 != 0) {
    auStack_21[0] = 0;
    iVar2 = FUN_0c72ad7c(iVar2 + 0x10,0,1,auStack_21);
    if (iVar2 != 0) {
      pcVar5 = *(char **)(iVar2 + 8);
      if (*(char *)(param_3 + 7) == '\0') {
        if (*pcVar5 == '\x02') {
          puVar3 = (undefined4 *)ctrl_data_init(9);
          FUN_0c752114(*(undefined4 *)(pcVar5 + 4));
          pcVar5[4] = '\0';
          pcVar5[5] = '\0';
          pcVar5[6] = '\0';
          pcVar5[7] = '\0';
          uVar4 = *puVar1;
          puVar3[1] = puVar1[1];
          *puVar3 = uVar4;
          *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_3 + 6);
          *pcVar5 = '\0';
          FUN_0c779c8c(puVar3);
        }
      }
      else if ((*(char *)(param_3 + 7) == '\x01') && (*pcVar5 == '\x03')) {
        puVar3 = (undefined4 *)ctrl_data_init(0x19);
        FUN_0c752114(*(undefined4 *)(pcVar5 + 4));
        pcVar5[4] = '\0';
        pcVar5[5] = '\0';
        pcVar5[6] = '\0';
        pcVar5[7] = '\0';
        uVar4 = *puVar1;
        puVar3[1] = puVar1[1];
        *puVar3 = uVar4;
        if ((*(char *)(param_3 + 6) == '\0') || (999999 < *(uint *)(param_3 + 8))) {
          *(undefined1 *)(puVar3 + 2) = 0;
        }
        else {
          *(undefined4 *)((int)puVar3 + 9) = 0;
          *(undefined4 *)((int)puVar3 + 0xd) = 0;
          *(undefined4 *)((int)puVar3 + 0x11) = 0;
          *(undefined4 *)((int)puVar3 + 0x15) = 0;
          *(undefined1 *)(puVar3 + 2) = 6;
          *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_3 + 0xb);
          *(char *)((int)puVar3 + 0xb) = (char)*(undefined2 *)(param_3 + 10);
          *(char *)((int)puVar3 + 10) = (char)((uint)*(undefined4 *)(param_3 + 8) >> 8);
          *(char *)((int)puVar3 + 9) = (char)*(undefined4 *)(param_3 + 8);
        }
        *pcVar5 = '\0';
        FUN_0c779c14(puVar3);
      }
    }
  }
  status_init(param_3);
  return;
}


