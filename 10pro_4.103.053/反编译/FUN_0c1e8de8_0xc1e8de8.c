// FUN_0c1e8de8 @ 0xc1e8de8  (thumb)

char FUN_0c1e8de8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  undefined4 uStack_2b8;
  undefined2 uStack_2b4;
  undefined1 uStack_2b2;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar2 = FUN_0ca57fd4(param_2);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    return '\x01';
  }
  uVar3 = 0xc1e8e09;
  FUN_0ca3dfe4(0x2cbd0588,0x1fb,0);
  uStack_20 = param_4;
  piStack_1c = param_1;
  puStack_18 = &uStack_10;
  uStack_14 = uVar3;
  iVar2 = FUN_0c1d9c60();
  if (iVar2 != 0) {
    uStack_2b8 = *(undefined4 *)(extraout_r1 * 0x400000);
    uStack_2b4 = *(undefined2 *)((undefined4 *)(extraout_r1 * 0x400000) + 1);
    uStack_2b2 = 0;
    cVar1 = FUN_0c34ba98(iVar2,auStack_2f4,0x5f);
    if (cVar1 == '\0') {
      if (cStack_2e8 != '\0') {
        cStack_2e8 = '\x01';
      }
      return cStack_2e8;
    }
    return '\0';
  }
  return '\0';
}


