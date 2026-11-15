// logo_anim_cb @ 0xc105a12  (thumb)

byte logo_anim_cb(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c0fd86c(param_1,param_3);
  if (*(char *)(param_2 + 2) == 'E') {
    puVar2 = (undefined4 *)func_0x0c0f88e4(*param_2,iVar1);
    if ((*(byte *)(puVar2 + 2) & 0xf) != 0) {
      uVar5 = puVar2[1];
      puVar4 = *(undefined4 **)(param_1 + 0xc);
      *puVar4 = *puVar2;
      puVar4[1] = uVar5;
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar2 + 2);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      goto LAB_0c105a4e;
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  *piVar3 = iVar1;
  *(byte *)(piVar3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar1 + 0x10;
  FUN_0c0ff0a8(param_1,param_2,iVar1,iVar1,puVar2);
LAB_0c105a4e:
  return *(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}


