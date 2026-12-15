// FUN_0c64eae0 @ 0xc64eae0  (thumb)

ushort FUN_0c64eae0(ushort param_1)

{
  undefined1 auStack_12 [2];
  ushort auStack_10 [3];
  ushort uStack_a;
  undefined1 auStack_8 [4];
  
  if ((auStack_10 <= &uStack_a) || (auStack_8 <= auStack_12)) {
    uStack_a = (ushort)((param_1 & 0xff) << 8) | param_1 >> 8;
  }
  return uStack_a;
}


