// FUN_0c66d7c0 @ 0xc66d7c0  (thumb)

void FUN_0c66d7c0(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_a4 [156];
  
  if (pcRam201286c8 != (code *)0x0) {
    auStack_a4[0] = param_2;
    (*pcRam201286c8)(param_1,auStack_a4);
    return;
  }
  return;
}


