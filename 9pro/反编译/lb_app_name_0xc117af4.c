// lb_app_name @ 0xc117af4  (thumb)

void lb_app_name(undefined4 param_1,int param_2)

{
  undefined1 auStack_114 [260];
  
  if (param_2 == 3) {
    auStack_114[0] = 3;
    if (pcRam200bc7f0 != (code *)0x0) {
      (*pcRam200bc7f0)(0x500f,auStack_114);
      if (bRam200bc878 < 4) {
        FUN_0c117908(3,0);
      }
    }
  }
  else {
    FUN_0c115c68();
  }
  return;
}


