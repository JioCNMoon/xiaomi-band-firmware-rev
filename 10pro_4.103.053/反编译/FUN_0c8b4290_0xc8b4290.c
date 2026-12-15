// FUN_0c8b4290 @ 0xc8b4290  (thumb)

undefined4 FUN_0c8b4290(ushort *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (((param_1 == (ushort *)0x0) || (*param_1 == 0)) || (*(int *)(param_1 + 2) == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc7870,0x2cc66bd0,0x2cdfc18c);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c596bc8();
    if (*param_1 != 0) {
      uVar2 = 0;
      do {
        FUN_0c8b3230(*(undefined4 *)(*(int *)(param_1 + 2) + uVar2 * 4),1);
        uVar2 = uVar2 + 1;
      } while ((uVar2 & 0xffff) < (uint)*param_1);
    }
    FUN_0c8b5638(uRam20116fb0,iRam20116fbc,iRam20116fbc + 0x70);
    uVar1 = func_0x0c596b50(uVar1);
    FUN_0ca4ef40(6,0,0x2ccc788c,0x2cc66bd0,0x2cdfc18c,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


