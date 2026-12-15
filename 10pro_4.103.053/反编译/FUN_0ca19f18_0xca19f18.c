// FUN_0ca19f18 @ 0xca19f18  (thumb)

int FUN_0ca19f18(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_2 + 0x30) << 0xc < 0) {
    return 0;
  }
  puVar4 = &uStack_30;
  iVar1 = FUN_0ca17e4c();
  uVar2 = *(uint *)(param_2 + 0x30);
  if (iVar1 == 0) {
    if ((((int)(uVar2 << 0xf) < 0) && (*(int *)(param_2 + 8) != -1)) &&
       (*(int *)(param_2 + 0xc) != -1)) {
      if ((int)(uVar2 << 0xb) < 0) {
        puVar4 = *(undefined4 **)(param_2 + 0x4c);
        uVar3 = *(uint *)(param_2 + 0x2c);
        uVar2 = 0x20100000;
      }
      else {
        uVar3 = 8;
        uStack_30 = *(undefined4 *)(param_2 + 0x28);
        uStack_2c = *(undefined4 *)(param_2 + 0x2c);
        uVar2 = 0x20200000;
      }
      uStack_20 = *(uint *)(*(int *)(param_2 + 0x50) + 8) | (uint)*(ushort *)(param_2 + 4) << 10 |
                  0x10200000;
      uStack_1c = *(undefined4 *)(*(int *)(param_2 + 0x50) + 4);
      uStack_28 = uVar3 | uVar2 | (uint)*(ushort *)(param_2 + 4) << 10;
      puStack_24 = (undefined1 *)puVar4;
      iVar1 = FUN_0ca19764(param_1,param_2 + 8,&uStack_28,2);
      if ((iVar1 < 0) ||
         (((iVar1 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
          (iVar1 = FUN_0ca19b60(param_1,0), iVar1 != 0)))) {
        uVar2 = *(uint *)(param_2 + 0x30);
        goto LAB_0ca19fae;
      }
      *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffeffff;
    }
    iVar1 = 0;
  }
  else {
LAB_0ca19fae:
    *(uint *)(param_2 + 0x30) = uVar2 | 0x80000;
  }
  return iVar1;
}


