// FUN_0c7583b4 @ 0xc7583b4  (thumb)

void FUN_0c7583b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sStack_12;
  
  if (((param_1 == 0) || (iVar1 = FUN_0c754c40(param_3), iVar1 == 0)) ||
     (FUN_0c751694(iVar1,1,&sStack_12), sStack_12 == -1)) {
    if (pcRam2013c254 != (code *)0x0) {
      (*pcRam2013c254)(param_3,0xffffff81,1);
    }
    status_init(param_3);
  }
  else {
    FUN_0c750f6c(param_3,0x5a9c5405,&sStack_12,2,&UNK_0c8181b1);
  }
  return;
}


