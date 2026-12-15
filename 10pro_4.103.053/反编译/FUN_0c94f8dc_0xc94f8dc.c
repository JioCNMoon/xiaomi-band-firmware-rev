// FUN_0c94f8dc @ 0xc94f8dc  (thumb)

undefined4 FUN_0c94f8dc(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cStack_126;
  undefined1 uStack_125;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  undefined1 auStack_118 [260];
  
  iStack_124 = 0;
  iStack_120 = 0;
  cStack_126 = '\0';
  iStack_11c = 0;
  func_0x0c596e18(auStack_118,0,0x100);
  FUN_0c957214(0x2cbd6d58,0x2cbd6cd8,&cStack_126,1);
  FUN_0c957214(0x2cbd6d58,0x2cbd6cd0,&iStack_11c,4);
  if (cStack_126 == '\0') {
    FUN_0ca46c20(param_2,0x2cc35368,&iStack_124,&iStack_120);
  }
  else {
    uVar2 = func_0x0c5975d8(param_2);
    iVar3 = FUN_0c9572c4(0x2cbd6d58,0x2cbd6d04,param_2,uVar2,auStack_118,0x100);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce8b34,0x2ce0d2d0,0x2cbd6c54);
      return 0xffffffea;
    }
    FUN_0ca46c20(auStack_118,0x2cc35368,&iStack_124,&iStack_120);
  }
  if (iStack_124 == 0) {
    FUN_0ca4ef40(6,0,0x2cce8b54,0x2ce0d2d0,0x2cbd6c54);
    return 0xffffffea;
  }
  if (iStack_11c == 0) {
    uStack_125 = (undefined1)iStack_120;
    *(undefined1 *)(param_1 + 0x79) = uStack_125;
  }
  else {
    iVar3 = iStack_120;
    if (iStack_120 < 1) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 0x14);
    }
    *(int *)(param_1 + 0x7c) = iVar3;
    if (iStack_120 < 1) {
      iStack_120 = iVar3;
    }
    uVar1 = (int)((uint)(iVar3 * 1000000) / *(uint *)(*(int *)(param_1 + 0x5c) + 0x14) - 1000000) /
            0xb40;
    *(char *)(param_1 + 0x79) = (char)uVar1;
    FUN_0ca4ef40(6,0,0x2cce8a90,0x2ce0d32c,0x2cbd6c54,uVar1 & 0xff);
    uStack_125 = *(undefined1 *)(param_1 + 0x79);
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  FUN_0c94e234(param_1,0x79,&uStack_125);
  FUN_0ca4ef40(6,0,0x2cce8b90,0x2ce0d2d0,0x2cbd6c54,iStack_124,iStack_120,
               *(undefined1 *)(param_1 + 0x79));
  return 0;
}


