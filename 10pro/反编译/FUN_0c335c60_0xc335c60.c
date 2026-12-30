// FUN_0c335c60 @ 0xc335c60  (thumb)

void FUN_0c335c60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uStack_1c;
  ushort uStack_1a;
  uint uStack_18;
  ushort uStack_14;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    uStack_18 = (uint)*(byte *)(iVar2 + 8);
    if (uStack_18 == 0) {
      uRam20106cc0 = uRam20106cc0 & 0xfffd;
      uStack_14 = (ushort)*(byte *)(iVar2 + 8);
      uStack_1c = 0x116;
      uStack_1a = uRam20106cc0;
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_1c);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb63dac);
      }
      uRam20106cc3 = 0;
    }
    else {
      uRam20106cc0 = uRam20106cc0 | 2;
      uStack_18 = 0;
      uStack_1c = 0x116;
      uStack_14 = 0;
      uStack_1a = uRam20106cc0;
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_1c);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb63dac);
      }
      uRam20106cc3 = 1;
    }
    FUN_0c130d20(4,0x2cb63de4);
    FUN_0c130d20(5,0x2cb63e10,*(undefined1 *)(iVar2 + 8));
  }
  return;
}


