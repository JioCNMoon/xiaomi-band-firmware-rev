// FUN_0c73254c @ 0xc73254c  (thumb)

void FUN_0c73254c(void)

{
  char acStack_10 [8];
  
  FUN_0c9005fc(acStack_10,3);
  if ((bool)cRam2010c9dd != (acStack_10[0] == '\x02')) {
    uRam2010c9de = 0;
    cRam2010c9dd = acStack_10[0] == '\x02';
  }
  return;
}


