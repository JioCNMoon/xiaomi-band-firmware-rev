// FUN_0c3439ae @ 0xc3439ae  (thumb)

undefined4 FUN_0c3439ae(undefined4 param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte abStack_19 [5];
  undefined1 *puStack_14;
  
  puStack_14 = &stack0x00000230;
  abStack_19[0] = 0;
  iVar1 = FUN_0c343018(0x30,abStack_19);
  if (-1 < iVar1) {
    uVar2 = (uint)abStack_19[0];
    uVar3 = (uVar2 << 0x1d) >> 0x1f;
    if (uVar3 != bRam20107032) {
      FUN_0c130d20(1,0x2cb6ae84,(uint)bRam20107032,uVar3);
      bRam20107032 = (byte)((uVar2 << 0x1d) >> 0x1f);
      iVar1 = FUN_0c343018(0x30,abStack_19);
      goto joined_r0x0c343a14;
    }
  }
  iVar1 = FUN_0c343018(0x30,abStack_19);
joined_r0x0c343a14:
  if (-1 < iVar1) {
    *param_2 = (byte)(((uint)abStack_19[0] << 0x1c) >> 0x1f);
    return 0;
  }
  FUN_0c130d20(3,0x2cb6aec0,0);
  *param_2 = 0;
  return 0;
}


