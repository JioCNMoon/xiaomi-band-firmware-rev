// FUN_0c335d00 @ 0xc335d00  (thumb)

void FUN_0c335d00(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uStack_1c;
  ushort uStack_1a;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 8) == '\x04') {
      uRam20106cc0 = uRam20106cc0 | 4;
      uStack_1c = 0x116;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_1a = uRam20106cc0;
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_1c);
      if (iVar1 == 0) {
        uRam20106cc2 = 1;
      }
      else {
        FUN_0c130d20(3,0x2cb63dac);
        uRam20106cc2 = 1;
      }
    }
    else {
      uRam20106cc0 = uRam20106cc0 & 0xfffb;
      uStack_18 = 0;
      uStack_1c = 0x116;
      uStack_14 = 0;
      uStack_1a = uRam20106cc0;
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_1c);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb63dac);
      }
      uRam20106cc2 = 0;
    }
    FUN_0c130d20(3,0x2cb63e48);
    FUN_0c130d20(3,0x2cb63e74,*(undefined1 *)(iVar2 + 8));
  }
  return;
}


