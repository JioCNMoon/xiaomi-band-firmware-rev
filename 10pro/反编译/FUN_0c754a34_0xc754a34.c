// FUN_0c754a34 @ 0xc754a34  (thumb)

void FUN_0c754a34(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_21 [5];
  
  puVar4 = (undefined4 *)*param_3;
  iVar1 = FUN_0c72abf0(0x2013c134,puVar4);
  if (iVar1 != 0) {
    auStack_21[0] = 0;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x10,0,1,auStack_21);
    if (iVar1 != 0) {
      pcVar6 = *(char **)(iVar1 + 8);
      if (*pcVar6 == '\x02') {
        puVar2 = (undefined4 *)ctrl_data_init(9);
        uVar3 = puVar4[1];
        *puVar2 = *puVar4;
        puVar2[1] = uVar3;
        *(undefined1 *)(puVar2 + 2) = 0;
        FUN_0c779c8c();
      }
      else if (*pcVar6 == '\x03') {
        puVar2 = (undefined4 *)ctrl_data_init(0x19);
        uVar3 = puVar4[1];
        *puVar2 = *puVar4;
        puVar2[1] = uVar3;
        *(undefined1 *)(puVar2 + 2) = 0;
        FUN_0c779c14();
      }
      else {
        EndDirection(*(undefined2 *)(puVar4 + 3));
      }
      pcVar6[4] = '\0';
      pcVar6[5] = '\0';
      pcVar6[6] = '\0';
      pcVar6[7] = '\0';
      iVar5 = *(int *)(iVar1 + 8);
      FUN_0c752114(*(undefined4 *)(iVar5 + 4));
      if ((*(char *)(iVar5 + 1) != '\x04') && (pcRam2013c164 != (code *)0x0)) {
        (*pcRam2013c164)(puVar4,4);
      }
      FUN_0c72ad28(puVar4 + 4,iVar1);
      status_init(*(undefined4 *)(iVar1 + 8));
      status_init(iVar1 + -8);
      FUN_0c754850(puVar4,0);
    }
  }
  status_init(param_3);
  return;
}


