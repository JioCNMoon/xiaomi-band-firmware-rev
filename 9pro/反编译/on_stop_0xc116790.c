// on_stop @ 0xc116790  (thumb)

undefined4 on_stop(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)FUN_0c10e820(8);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 3;
  }
  else {
    *puVar1 = 0x10f;
    FUN_0c1166b8();
    uVar2 = 0;
  }
  return uVar2;
}


