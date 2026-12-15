// FUN_0c652810 @ 0xc652810  (thumb)

void FUN_0c652810(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x114) == 0) {
    FUN_0ca4ef40(3,0,0x2cc55b50,0x2cc55998,0x2cdcaa58);
  }
  else if ((*(int *)(param_1 + 4) == 0x2ce0a810) &&
          (*(char *)(*(int *)(param_1 + 0x114) + 8) != '\x02')) {
    FUN_0ca4ef40(4,0,0x2cc55b74,0x2cc55998,0x2cdcaa58);
    (*(code *)0x1c065829)(param_2 + 0x34,1);
    return;
  }
  return;
}


