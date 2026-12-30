// FUN_0c6895dc @ 0xc6895dc  (thumb)

undefined4 * FUN_0c6895dc(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*param_1 << 0x1f < 0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)((int)param_1 + 1) == '\0') {
    *(undefined1 *)((int)param_1 + 1) = 1;
    return (undefined4 *)0x1;
  }
  uVar1 = FUN_0c688944(4);
  FUN_0c68964c();
  puVar2 = (undefined4 *)FUN_0c689518(uVar1,0x2cd53778,&UNK_0c74961d);
  *puVar2 = 1;
  return puVar2;
}


