// bluelet_hidd_watch_deinit @ 0xc053580  (thumb)

void bluelet_hidd_watch_deinit(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_120 [260];
  
  pcVar1 = pcRam20097ba0;
  if (pcRam20097ba0 != (code *)0x0) {
    iVar2 = func_0x0c06860c(auStack_120,0xff,param_1);
    if (0 < iVar2) {
      (*pcVar1)(auStack_120);
    }
  }
  return;
}


