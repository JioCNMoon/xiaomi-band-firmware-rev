// FUN_0c889e20 @ 0xc889e20  (thumb)

undefined4 FUN_0c889e20(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0xb4);
  if (((uVar2 <= param_2) && (uVar3 = *(uint *)(param_1 + 0xb8), param_2 <= uVar3)) &&
     ((int)uVar2 <= (int)uVar3)) {
    uVar1 = 0;
    do {
      if (*(ushort *)(param_1 + 0xe0) == uVar1) {
        return 0;
      }
      if (uVar1 == param_2 - uVar2) {
        return *(undefined4 *)(*(int *)(param_1 + 0xdc) + uVar1 * 0x18 + 0xc);
      }
      uVar1 = uVar1 + 1;
    } while ((int)(uVar1 + uVar2) <= (int)uVar3);
  }
  return 0;
}


