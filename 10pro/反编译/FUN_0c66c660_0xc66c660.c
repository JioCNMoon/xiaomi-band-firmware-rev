// FUN_0c66c660 @ 0xc66c660  (thumb)

void FUN_0c66c660(undefined1 param_1)

{
  undefined1 auStack_10c [260];
  
  if (pcRam201286cc != (code *)0x0) {
    auStack_10c[0] = param_1;
    (*pcRam201286cc)(0x5000,auStack_10c);
  }
  return;
}


