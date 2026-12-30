// FUN_0c7530b8 @ 0xc7530b8  (thumb)

void FUN_0c7530b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_20 [16];
  
  FUN_0c7399b8(param_3);
  if (pcRam2013c1cc != (code *)0x0) {
    FUN_0c779f78(auStack_20,0);
    (*pcRam2013c1cc)(auStack_20,param_3,1);
  }
  status_init(param_3);
  return;
}


