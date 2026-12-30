// FUN_0c66d858 @ 0xc66d858  (thumb)

void FUN_0c66d858(int param_1)

{
  undefined1 auStack_10c [260];
  
  if (((param_1 == 0x21) || (param_1 == 0x23)) && (pcRam201286cc != (code *)0x0)) {
    auStack_10c[0] = (undefined1)param_1;
    (*pcRam201286cc)(0x500d,auStack_10c);
    return;
  }
  return;
}


