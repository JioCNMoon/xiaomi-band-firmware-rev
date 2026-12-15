// FUN_0c7038d8 @ 0xc7038d8  (thumb)

void FUN_0c7038d8(int *param_1)

{
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_24;
  
  if (*param_1 == 3) {
                    /* WARNING: Could not recover jumptable at 0x0c703926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eb234)(0x2cc79828);
    return;
  }
  if (*param_1 != 9) {
    return;
  }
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


