// FUN_0c4875f8 @ 0xc4875f8  (thumb)

void FUN_0c4875f8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cba699c,0x2cd23d54);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    uVar1 = (uint)*(byte *)(iVar2 + 0x3b);
    if ((uVar1 == 3) || (uVar1 == 5)) {
      uVar3 = *(undefined4 *)(uVar1 * 4 + 0x2cd23dd4);
      *(undefined1 *)(iVar2 + 0x3b) = 4;
      FUN_0c130d20(6,0x2cba7018,0x2cba699c,0x2cd23dbc,*(undefined4 *)(iVar2 + 4),uVar3,0x2cba703c);
      uStack_1c = *(undefined4 *)(iVar2 + 4);
      uStack_20 = 4;
      FUN_0c981584(0x24,&uStack_20,1);
      if (*(char *)(iVar2 + 0x39) != '\0') {
        *(undefined1 *)(iVar2 + 0x39) = 0;
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_0c48a9ec();
        }
        FUN_0c4872e8(iVar2,6);
      }
    }
    else {
      FUN_0c4871b8(*(undefined4 *)(iVar2 + 4),uVar1,4);
    }
  }
  return;
}


