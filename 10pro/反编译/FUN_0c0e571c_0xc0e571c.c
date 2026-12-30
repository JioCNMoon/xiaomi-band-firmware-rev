// FUN_0c0e571c @ 0xc0e571c  (thumb)

undefined4 FUN_0c0e571c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  puVar3 = *(uint **)(iVar4 + 4);
  if ((((puVar3[3] != 0x6e6f7465) || (uVar2 = *(uint *)(iVar4 + 0xc), uVar2 <= puVar3[2])) ||
      (uVar2 <= puVar3[1])) || (uVar2 <= *puVar3)) {
    puVar3[3] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(*(int *)(iVar4 + 4) + 0xc) = 0x6e6f7465;
  }
  puVar1 = (undefined4 *)screen_init(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(iVar4 + 0x14) = 0x10;
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  puVar1[2] = 3;
  puVar1[3] = 0xffffffff;
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  puVar1[4] = 0xffffffff;
  *(undefined2 *)(puVar1 + 5) = 0xffff;
  return 0;
}


