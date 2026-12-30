// FUN_0c75ebbc @ 0xc75ebbc  (thumb)

undefined4 FUN_0c75ebbc(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)*param_1;
  if (puVar2 == (ushort *)0x0) {
    uVar1 = 3;
  }
  else {
    while (*puVar2 != param_2) {
      puVar2 = *(ushort **)(puVar2 + -2);
      if (puVar2 == (ushort *)0x0) {
        return 2;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


