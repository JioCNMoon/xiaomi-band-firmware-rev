// FUN_0c224584 @ 0xc224584  (thumb)

undefined4 FUN_0c224584(int param_1)

{
  undefined4 uVar1;
  
  if ((pcRam201033c0 != (code *)0x0) && (param_1 != 0)) {
    uVar1 = (*pcRam201033c0)();
    return uVar1;
  }
  return 0xffffffea;
}


