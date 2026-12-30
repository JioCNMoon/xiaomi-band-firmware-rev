// FUN_0c260dbc @ 0xc260dbc  (thumb)

void FUN_0c260dbc(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 1;
    FUN_0c260d58(uVar1,0);
  } while (uVar2 != 5);
  return;
}


