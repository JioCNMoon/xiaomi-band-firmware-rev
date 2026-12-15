// mediumaquamarine @ 0xc6433e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mediumaquamarine(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  
  piVar1 = _DAT_0c643400;
  if (*_DAT_0c643400 == 0) {
    return;
  }
  uStack_10 = in_r3;
  (*(code *)**(undefined4 **)(*_DAT_0c643400 + 0x10))();
  iVar2 = *piVar1;
  iStack_14 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x18))();
  if (iStack_14 != 0) {
    auStack_28[0] = 0;
    iStack_24 = iStack_14;
    (**(code **)(iVar2 + 4))(*(undefined4 *)(iVar2 + 8),3,auStack_28);
    iStack_1c = iStack_14 + 0x100;
    auStack_20[0] = 1;
    (**(code **)(iVar2 + 4))(*(undefined4 *)(iVar2 + 8),3,auStack_20);
    iStack_14 = iStack_14 + 0x200;
    auStack_18[0] = 2;
    (**(code **)(iVar2 + 4))(*(undefined4 *)(iVar2 + 8),3,auStack_18);
  }
  return;
}


