// FUN_0c24137a @ 0xc24137a  (thumb)

void FUN_0c24137a(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  
  while( true ) {
    do {
      bVar1 = (bool)hasExclusiveAccess(0x201033e0);
    } while (!bVar1);
    if (iRam201033e0 == 0) break;
    do {
    } while (param_3 != 0);
    iRam201033e0 = 0;
  }
  if ((iRam201033e4 != 0) && (iRam201033e4 = iRam201033e4 + -1, iRam201033e4 == 0)) {
    iRam201033e0 = param_3;
    AFh();
    FUN_0c234630();
  }
  iRam201033e0 = 0;
  return;
}


