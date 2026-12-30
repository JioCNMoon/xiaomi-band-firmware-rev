// gatts_on_write @ 0xc78bd88  (thumb)

void gatts_on_write(void)

{
  int iVar1;
  
  iVar1 = FUN_0c689664(0x98);
  if (iVar1 != 0) {
    mid_idle_timeout();
  }
  FUN_0c78ff40(iVar1);
  return;
}


