// FUN_0c77c168 @ 0xc77c168  (thumb)

void FUN_0c77c168(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 8) & 0xff00;
  if ((int)(*(uint *)(param_1 + 8) << 0x17) < 0) {
    if (uVar2 < 0x300) {
LAB_0c77c19e:
      FUN_0c77a080(param_1);
      return;
    }
    FUN_0c77dbfc();
  }
  else {
    if ((int)(param_2 << 0x1f) < 0) {
      uVar1 = *(ushort *)(param_1 + 0xc);
      *(ushort *)(param_1 + 0xc) = uVar1 | 0x1000;
      if ((param_2 & 3) == 3) {
        *(ushort *)(param_1 + 0xc) = uVar1 | 0x1002;
        if (0x2ff < uVar2) {
          return;
        }
        goto LAB_0c77c19e;
      }
    }
    if (uVar2 < 0x300) goto LAB_0c77c19e;
  }
  return;
}


