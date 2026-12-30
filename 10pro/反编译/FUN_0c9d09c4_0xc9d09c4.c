// FUN_0c9d09c4 @ 0xc9d09c4  (thumb)

int FUN_0c9d09c4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = (uint)(param_3 << 4) >> 0x1c;
  uVar3 = *(uint *)(param_2 + uVar2 * 8);
  iVar4 = *(int *)(param_2 + uVar2 * 8 + 4);
  if (uVar3 != 0) {
    iVar5 = 0;
    uVar2 = 0;
    do {
      iVar1 = iVar5 * 4;
      iVar5 = iVar5 + 3;
      if (*(int *)(iVar4 + iVar1) == param_3) {
        if ((uVar2 < uVar3) && ((uint)(param_3 << 4) >> 0x1c == 3)) {
          iVar4 = iVar4 + uVar2 * 0xc;
          iVar5 = FUN_0c9d08e4(param_1,*(undefined4 *)(iVar4 + 4),0xc);
          if (iVar5 == 0) {
            FUN_0c130d20(3,0x2ccb36cc,0x2cb8991c,0x2cdbe7c0);
            return 0;
          }
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *(undefined4 *)(iVar4 + 4);
            return iVar5;
          }
          return iVar5;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  FUN_0c130d20(3,0x2ccb36ac,0x2cb8991c,0x2cdbe7c0);
  return 0;
}


