// FUN_0c7246bc @ 0xc7246bc  (thumb)

undefined4 FUN_0c7246bc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  uVar1 = FUN_0c714708(0x2cc29a30);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc29be8,param_4);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    if (0xc < param_2) {
      iVar3 = FUN_0c714708(0x2cc29a30);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc29b98,0x2cd9ef68,param_2);
      }
      return 6;
    }
    iVar3 = *(int *)(param_1 + 0x38) + param_2 * 0x30;
    iVar3 = FUN_0c724fe4(*(undefined2 *)(iVar3 + 8),iVar3,param_3,param_4,uVar4);
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = FUN_0c714708(0x2cc29a30);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc29bc8,0x2cd9ef68,iVar3);
    }
  }
  return 0x12;
}


