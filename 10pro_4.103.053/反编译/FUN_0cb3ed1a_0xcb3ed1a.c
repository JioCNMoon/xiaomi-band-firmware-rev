// FUN_0cb3ed1a @ 0xcb3ed1a  (thumb)

void FUN_0cb3ed1a(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0cb3df5c(*(undefined4 *)(param_1 + 8),
                       (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f));
  if ((int)param_2 < 0) {
    iVar1 = -iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


