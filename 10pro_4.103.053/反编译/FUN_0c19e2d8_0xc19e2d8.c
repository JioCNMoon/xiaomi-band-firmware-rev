// FUN_0c19e2d8 @ 0xc19e2d8  (thumb)

byte FUN_0c19e2d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)
           FUN_0c1b1e40(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),*(int *)(param_1 + 0x10),2,
                        0);
  iVar2 = FUN_0c1b19a8(param_1,param_2);
  if (*(char *)(puVar1 + 2) == 'E') {
    puVar5 = (undefined4 *)FUN_0c1b1f3c(*puVar1,iVar2);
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
  FUN_0c1b443c(param_1,puVar1,iVar2,iVar2,puVar5);
  return *(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}


