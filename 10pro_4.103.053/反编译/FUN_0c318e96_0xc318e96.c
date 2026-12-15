// FUN_0c318e96 @ 0xc318e96  (thumb)

undefined1 FUN_0c318e96(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar4;
  uint uStack_18;
  undefined1 uStack_14;
  uint uVar3;
  
  uStack_18 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x26c) != 0)) {
    uVar4 = *(uint *)(param_1 + 0x270);
    uVar3 = *(int *)(param_1 + 0x26c) * 5 + uVar4;
    uStack_14 = param_4;
    do {
      uVar2 = uVar3 - 5;
      iVar1 = FUN_0ca4ed90(&uStack_18,uVar2,4);
      if (iVar1 == 0) {
        return *(undefined1 *)(uVar3 - 1);
      }
      uVar3 = uVar2;
    } while (uVar4 < uVar2);
  }
  return 0;
}


