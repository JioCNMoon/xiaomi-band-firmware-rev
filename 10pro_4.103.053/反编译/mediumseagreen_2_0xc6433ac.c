// mediumseagreen_2 @ 0xc6433ac  (thumb)

void mediumseagreen_2(void)

{
  undefined1 auStack_1c [16];
  
  if (iRam20106890 != 0) {
    (*(code *)**(undefined4 **)(iRam20106890 + 0x10))();
    (**(code **)(*(int *)(iRam20106890 + 0x10) + 0x10))(*(int *)(iRam20106890 + 0x10),auStack_1c);
    (**(code **)(iRam20106890 + 4))(*(undefined4 *)(iRam20106890 + 8),1,auStack_1c);
  }
  return;
}


