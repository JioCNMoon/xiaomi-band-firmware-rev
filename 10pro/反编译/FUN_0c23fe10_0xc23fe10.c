// FUN_0c23fe10 @ 0xc23fe10  (thumb)

undefined4 FUN_0c23fe10(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
  }
  iVar4 = *(int *)(param_1 + 0x648);
  puVar3 = *(undefined4 **)(iVar4 + 0x120);
  iVar2 = puVar3[0x10f] + -1;
  puVar3[0x10f] = iVar2;
  if ((int)((uint)*(byte *)(iVar4 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(iVar4,0x2cb41978,iVar2);
    if ((param_2 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x65e) << 0x1c) < 0)) {
      uVar1 = FUN_0c261394(param_2);
      FUN_0c23f820(iVar4,0x2cb419a0,uVar1);
    }
    iVar2 = puVar3[0x10f];
  }
  if (iVar2 == 0) {
    FUN_0c25fd7c(*puVar3);
    *puVar3 = 0;
    *(undefined4 *)((int)register0x00000054 + -8) = 8;
    FUN_0c256d08(iVar4,8,0,0);
    return 0;
  }
  return 0;
}


