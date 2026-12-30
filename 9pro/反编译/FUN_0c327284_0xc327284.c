// FUN_0c327284 @ 0xc327284  (thumb)

ushort * FUN_0c327284(uint param_1,uint param_2)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(*piRam200d513c + 0x40);
  while ((puVar1 != (ushort *)0x0 &&
         ((*puVar1 != param_1 || (**(ushort **)(puVar1 + 2) != param_2))))) {
    puVar1 = *(ushort **)(puVar1 + -2);
  }
  return puVar1;
}


