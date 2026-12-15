// FUN_0c7038e2 @ 0xc7038e2  (thumb)

void FUN_0c7038e2(void)

{
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_24;
  
  FUN_0ca61a5c(1,auStack_50);
  FUN_0ca52f8c(auStack_50,auStack_3c);
  if ((iStack_24 != iRam20109ce8) || (iStack_30 != iRam20109cec)) {
    iRam20109ce8 = iStack_24;
    iRam20109cec = iStack_30;
    (*pcRam200eb234)(0x2cc79828);
    FUN_0c7045dc();
  }
  return;
}


