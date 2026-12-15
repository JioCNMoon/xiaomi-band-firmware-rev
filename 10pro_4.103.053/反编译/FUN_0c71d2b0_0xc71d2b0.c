// FUN_0c71d2b0 @ 0xc71d2b0  (thumb)

bool FUN_0c71d2b0(void)

{
  char acStack_18 [8];
  char acStack_10 [12];
  
  FUN_0c9005fc(acStack_18,1);
  FUN_0c9005fc(acStack_10,2);
  if (acStack_18[0] != '\x02') {
    return false;
  }
  return acStack_10[0] == '\x02';
}


