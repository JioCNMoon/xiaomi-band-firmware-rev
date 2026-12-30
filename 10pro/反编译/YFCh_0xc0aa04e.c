// YFCh @ 0xc0aa04e  (thumb)

void YFCh(void)

{
  undefined4 in_stack_00000000;
  undefined1 auStack_210 [516];
  
  if (pcRam20103328 != (code *)0x0) {
    FUN_0c0ada0c(auStack_210,0x200,in_stack_00000000);
    (*pcRam20103328)(4,auStack_210);
  }
  return;
}


