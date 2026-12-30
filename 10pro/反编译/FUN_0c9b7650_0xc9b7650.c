// FUN_0c9b7650 @ 0xc9b7650  (thumb)

void FUN_0c9b7650(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 auStack_118 [256];
  
  func_0x0ca00c08(auStack_118,0,0x100);
  FUN_0c12a8bc(auStack_118,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),param_1,0x2ccae560);
  iVar2 = func_0x0ca00c88(auStack_118);
  puVar3 = (undefined4 *)FUN_0c130c04(auStack_118 + iVar2,param_3);
  uVar1 = uRam2cbc8164;
  *puVar3 = uRam2cbc8160;
  *(undefined1 *)(puVar3 + 1) = uVar1;
  if (0xfe < (uint)((int)puVar3 + (8 - (int)auStack_118))) {
    FUN_0c130d20(3,0x2ccae568,0x2cb8991c,0x2cdbc204);
    return;
  }
  iVar2 = FUN_0c112444(auStack_118);
  if (iVar2 != 0) {
    piVar4 = (int *)FUN_0c1245bc();
    if (*piVar4 != 2) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccae5ec,0x2cbcb09c,0x2cdbc204,auStack_118,*puVar3);
      return;
    }
    FUN_0c130d20(3,0x2ccae5b8,0x2cbcb09c,0x2cdbc204,auStack_118);
    return;
  }
  FUN_0c130d20(6,0x2ccae58c,0x2cbcb09c,0x2cdbc204,auStack_118);
  return;
}


