// create_exp @ 0xc609fa0  (thumb)

byte create_exp(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)
           FUN_0c61dc5c(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),*(int *)(param_1 + 0x10),2,
                        0);
  iVar2 = FUN_0c61d7cc(param_1,param_2);
  if (*(char *)(puVar1 + 2) == 'E') {
    puVar5 = (undefined4 *)FUN_0c61dd58(*puVar1,iVar2);
    if ((*(byte *)(puVar5 + 2) & 0xf) != 0) {
      uVar3 = puVar5[1];
      puVar1 = *(undefined4 **)(param_1 + 0xc);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar5 + 2);
      iVar2 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar2 + 0x10;
      return *(byte *)(iVar2 + 8) & 0xf;
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
  }
  piVar4 = *(int **)(param_1 + 0xc);
  *piVar4 = iVar2;
  *(byte *)(piVar4 + 2) = *(byte *)(iVar2 + 4) | 0x40;
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar2 + 0x10;
  FUN_0c620228(param_1,puVar1,iVar2,iVar2,puVar5);
  return *(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}


