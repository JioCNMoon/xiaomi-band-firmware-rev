// FUN_0c9ba844 @ 0xc9ba844  (thumb)

undefined4 FUN_0c9ba844(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_118 [260];
  
  func_0x0ca00c08(auStack_118,0,0x100);
  iVar4 = param_1 + 8;
  FUN_0c12a8bc(auStack_118,0x100,0x2ccae458,*(undefined4 *)((uint)*(byte *)(param_1 + 0x88) * 4 + 0x2013fe58),
     iVar4,0x2ccae694);
  iVar1 = FUN_0c9d5b90(auStack_118);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccaf7d8,0x2cb8991c,0x2cdbc420);
  }
  else {
    iVar2 = FUN_0c9b9808(iVar1,auStack_118,*(undefined1 *)(param_1 + 0x88));
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0xc4) != 0) {
        FUN_0c9b77fc();
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
      uVar3 = FUN_0c9b8a34(iVar4);
      *(undefined4 *)(param_1 + 0xc4) = uVar3;
      FUN_0c9d5bf4(iVar1);
      return 0;
    }
    FUN_0c9d5bf4(iVar1);
    FUN_0c130d20(3,0x2ccaf7fc,0x2cb8991c,0x2cdbc420,iVar4);
  }
  return 0xffffffff;
}


