// FUN_0c19e898 @ 0xc19e898  (thumb)

void FUN_0c19e898(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)FUN_0c1b1e40(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),
                               *(int *)(param_1 + 0x10),2,0);
  iVar2 = FUN_0c1b19a8(param_1,param_2);
  if ((char)piVar1[2] == 'E') {
    puVar5 = (undefined4 *)FUN_0c1b1f3c(*piVar1,iVar2);
    if ((*(byte *)(puVar5 + 2) & 0xf) != 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + -0xc);
      *puVar5 = *(undefined4 *)(iVar2 + -0x10);
      puVar5[1] = uVar3;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar2 + -8);
      iVar2 = *(int *)(param_1 + 0xc);
      if ((((int)((uint)*(byte *)(iVar2 + -8) << 0x19) < 0) &&
          ((int)((uint)*(byte *)(*piVar1 + 5) << 0x1a) < 0)) &&
         ((*(byte *)(*(int *)(iVar2 + -0x10) + 5) & 0x18) != 0)) {
        FUN_0c1aa4ac(param_1);
        iVar2 = *(int *)(param_1 + 0xc);
      }
      *(int *)(param_1 + 0xc) = iVar2 + -0x10;
      return;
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
  FUN_0c1b4508(param_1,piVar1,iVar2,iVar2 + -0x10,puVar5);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}


