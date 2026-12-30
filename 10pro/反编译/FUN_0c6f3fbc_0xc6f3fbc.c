// FUN_0c6f3fbc @ 0xc6f3fbc  (thumb)

undefined4
FUN_0c6f3fbc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5,
            undefined1 *param_6,uint param_7,byte *param_8)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000016;
  byte bStack00000017;
  uint uStack00000018;
  uint uStack0000001c;
  undefined4 in_stack_00000020;
  uint uStack00000024;
  undefined1 *puStack00000028;
  int in_stack_0000002c;
  
  if (param_2 + (uint)((ulonglong)param_4 * (ulonglong)param_2 >> 0x21) * -3 != 0) {
    in_stack_0000002c = 3 - param_7 % 3;
  }
  uStack0000001c = in_stack_0000002c + param_7;
  uStack00000018 = (uStack0000001c * 8) / 6;
  puStack00000028 = param_6;
  for (uStack00000024 = 0; uStack00000024 < uStack0000001c; uStack00000024 = uStack00000024 + 3) {
    bStack00000017 = *param_8 >> 2;
    uStack00000016 = *(undefined1 *)(bStack00000017 + 0x2cd8cd98);
    *puStack00000028 = uStack00000016;
    if ((uStack00000024 == (in_stack_0000002c + param_7) - 3) && (in_stack_0000002c != 0)) {
      if (in_stack_0000002c == 1) {
        iVar1 = FUN_0c6f3f4a(*param_8,6,2);
        iVar2 = FUN_0c6f3f4a(param_8[1],0,4);
        puStack00000028[1] = *(undefined1 *)((iVar2 + iVar1 & 0xffU) + 0x2cd8cd98);
        iVar1 = FUN_0c6f3f4a(param_8[1],4,2);
        puStack00000028[2] = *(undefined1 *)(iVar1 + 0x2cd8cd98);
        puStack00000028[3] = 0x3d;
      }
      else if (in_stack_0000002c == 2) {
        iVar1 = FUN_0c6f3f4a(*param_8,6,2);
        puStack00000028[1] = *(undefined1 *)(iVar1 + 0x2cd8cd98);
        puStack00000028[2] = 0x3d;
        puStack00000028[3] = 0x3d;
      }
    }
    else {
      iVar1 = FUN_0c6f3f4a(*param_8,6,2);
      iVar2 = FUN_0c6f3f4a(param_8[1],0,4);
      puStack00000028[1] = *(undefined1 *)(iVar1 + iVar2 + 0x2cd8cd98);
      iVar1 = FUN_0c6f3f4a(param_8[1],4,2);
      iVar2 = FUN_0c6f3f4a(param_8[2],0,6);
      puStack00000028[2] = *(undefined1 *)(iVar1 + iVar2 + 0x2cd8cd98);
      puStack00000028[3] = *(undefined1 *)((param_8[2] & 0x3f) + 0x2cd8cd98);
    }
    puStack00000028 = puStack00000028 + 4;
    param_8 = param_8 + 3;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uStack00000018;
  }
  return in_stack_00000020;
}


