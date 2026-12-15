// mediumaquamarine_2 @ 0xc6433e0  (thumb)

void mediumaquamarine_2(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  
  if (iRam20106890 != 0) {
    uStack_10 = in_r3;
    (*(code *)**(undefined4 **)(iRam20106890 + 0x10))();
    iVar1 = iRam20106890;
    iStack_14 = (**(code **)(*(int *)(iRam20106890 + 0x10) + 0x18))();
    if (iStack_14 != 0) {
      auStack_28[0] = 0;
      iStack_24 = iStack_14;
      (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),3,auStack_28);
      iStack_1c = iStack_14 + 0x100;
      auStack_20[0] = 1;
      (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),3,auStack_20);
      iStack_14 = iStack_14 + 0x200;
      auStack_18[0] = 2;
      (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),3,auStack_18);
    }
    return;
  }
  return;
}


