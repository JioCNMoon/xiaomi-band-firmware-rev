// FUN_0c66d7e0 @ 0xc66d7e0  (thumb)

void FUN_0c66d7e0(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_10c [260];
  
  if (pcRam201286cc != (code *)0x0) {
    auStack_10c[0] = param_2;
    (*pcRam201286cc)(param_1,auStack_10c);
    return;
  }
  return;
}


