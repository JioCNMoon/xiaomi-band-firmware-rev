// part_bread @ 0xc005b5e  (thumb)

void part_bread(void)

{
  uRam40000044 = 0x200000;
  uRam40000174 = 0x400;
  uRam4000016c = 0x400;
  FUN_0c0053c2();
  (*(code *)&UNK_0c081e15)(3);
  return;
}


