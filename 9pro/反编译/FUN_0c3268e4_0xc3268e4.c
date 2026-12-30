// FUN_0c3268e4 @ 0xc3268e4  (thumb)

undefined4 * FUN_0c3268e4(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = puRam200d5158;
  while ((puVar2 != (undefined4 *)0x0 &&
         (((*(short *)((int)puVar2 + 6) != 0x1101 ||
           (((*(ushort *)(puVar2[4] + 0x10) ^ param_2) & 0x3f) != 0)) ||
          (iVar1 = FUN_0c06674e(*puVar2,param_1,6), iVar1 != 0))))) {
    puVar2 = (undefined4 *)puVar2[-2];
  }
  return puVar2;
}


