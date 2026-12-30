// FUN_0c291ec4 @ 0xc291ec4  (thumb)

void FUN_0c291ec4(int param_1)

{
  int unaff_r4;
  int *unaff_r5;
  char in_ZR;
  
  if ((in_ZR == '\0') ||
     (((unaff_r4 == 5 || (unaff_r4 == 3)) && (param_1 = *(int *)(*unaff_r5 + 0x120), param_1 != 0)))
     ) {
    FUN_0c1bbaba(param_1,1);
  }
  FUN_0c28b0b0();
  if (*(char *)(*unaff_r5 + 0xc) == '\a') {
    FUN_0c1c2faa(uRam200ce984,0);
  }
  FUN_0c290aac(uRam200cea4c,*unaff_r5);
  FUN_0c28eba0(uRam200cea4c,*unaff_r5);
  FUN_0c28edac(0);
  uRam200ce8cc = bg_grad_stop(0x20001,&UNK_0c30f02d,0);
  close_sync_timer(uRam200cea4c,&UNK_0c3113fd,0);
  return;
}


