// gap_local_name_callback @ 0xc053582  (thumb)

void gap_local_name_callback(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined1 auStack_110 [260];
  
  pcVar1 = pcRam20097ba0;
  if (pcRam20097ba0 != (code *)0x0) {
    iVar2 = func_0x0c06860c(auStack_110,0xff,in_stack_00000000);
    if (0 < iVar2) {
      (*pcVar1)(auStack_110);
    }
  }
  return;
}


