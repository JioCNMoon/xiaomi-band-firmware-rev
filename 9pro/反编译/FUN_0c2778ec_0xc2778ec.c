//  @ 0xc2778ec  (thumb)

void FUN_0c2778ec(void)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  uint uStack00000000;
  uint uStack00000010;
  
  uStack00000010 = (uint)*(ushort *)(unaff_r7[3] + 0x12);
  uStack00000000 = (uint)*unaff_r6;
  func_0x0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar2 = *(int *)(*unaff_r7 + 8);
  if (unaff_r5 == 0) {
    unaff_r7[3] = iVar2;
    puVar1 = (undefined1 *)func_0x0c06683a(iVar2,0x2c6bbb61);
    iVar2 = unaff_r7[3];
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[-1] = 0;
      puVar1 = puVar1 + -1;
    }
    uStack00000000 = unaff_r7[2];
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar2,3);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0x2c;
    }
  }
  else {
    uStack00000000 = unaff_r7[2];
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar2,4);
  }
  func_0x0c27ab2c();
  return;
}


