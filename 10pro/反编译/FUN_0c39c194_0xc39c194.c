// FUN_0c39c194 @ 0xc39c194  (thumb)

void FUN_0c39c194(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar3;
  int iVar4;
  ushort uStack_24;
  short asStack_22 [3];
  
  uStack_24 = 0;
  if (*(int *)(param_1 + 0x180) < 1) {
    FUN_0c130d20(3,0x2cb77d60,0x2cb777d8);
    return;
  }
  iVar4 = param_1 + 0x17c;
  FUN_0c366bd4(iVar4);
  FUN_0c110524(*(undefined4 *)(param_1 + 0x180),extraout_r1,0xe,0,0);
  iVar1 = FUN_0c11129c(*(undefined4 *)(param_1 + 0x180),&uStack_24,2);
  if (iVar1 != 2) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb77d78,0x2cb777d8,*puVar2);
    return;
  }
  uVar3 = (uint)uStack_24;
  FUN_0c366bd4(iVar4);
  FUN_0c110524(*(undefined4 *)(param_1 + 0x180),extraout_r1_00,uVar3 * 9 + 0x10,0,0);
  iVar1 = FUN_0c36741c(iVar4,param_1 + 0x10c,0x1b);
  if (iVar1 == 0x1b) {
    asStack_22[0] = *(byte *)(param_1 + 0x154) + uStack_24;
    FUN_0c366bd4(iVar4);
    FUN_0c110524(*(undefined4 *)(param_1 + 0x180),extraout_r1_01,0xe,0,0);
    iVar1 = FUN_0c36741c(iVar4,asStack_22,2);
    if (iVar1 != 2) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb77da4,0x2cb777d8,*puVar2);
    }
    FUN_0c366bd4(iVar4);
    FUN_0c130d20(6,0x2cb77dbc,0x2cb777d8,*(undefined4 *)(param_1 + 0x11e),
                 *(undefined1 *)(param_1 + 0x122),*(undefined2 *)(param_1 + 0x123),
                 *(undefined2 *)(param_1 + 0x125));
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb77d90,0x2cb777d8,*puVar2);
  return;
}


