// FUN_0c8cd3a4 @ 0xc8cd3a4  (thumb)

undefined4 FUN_0c8cd3a4(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (uint)(param_3 << 4) >> 0x1c;
  uVar4 = *(uint *)(param_2 + uVar3 * 8);
  iVar5 = *(int *)(param_2 + uVar3 * 8 + 4);
  if (uVar4 != 0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 3;
      if (param_3 == *(int *)(iVar5 + iVar1)) {
        if (uVar3 < uVar4) {
          iVar5 = iVar5 + uVar3 * 0xc;
          uVar2 = *(undefined4 *)(iVar5 + 4);
          *param_5 = uVar2;
          iVar6 = FUN_0c8cccdc(param_1,uVar2,*(undefined4 *)(iVar5 + 8));
          *param_4 = iVar6;
          if (iVar6 == 0) {
            FUN_0ca4ef40(3,0,0x2cccaf88,0x2cc66bd0,0x2cdff44c);
            return 0xffffffff;
          }
          return *(undefined4 *)(iVar5 + 8);
        }
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar4);
  }
  FUN_0ca4ef40(3,0,0x2cccaeb4,0x2cc66bd0,0x2cdff44c);
  return 0xffffffff;
}


