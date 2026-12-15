// FUN_0c7b6fb8 @ 0xc7b6fb8  (thumb)

void FUN_0c7b6fb8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c7bbf80(*(uint *)(param_2 + 2) & 0xff);
  uVar2 = FUN_0c7bbfc4(*(uint *)(param_2 + 2) & 0xff);
  if (((iVar1 != 0) && (*(int *)(param_2 + 6) != 0)) && (uVar2 != 0)) {
    if (param_1 == 0) {
      uVar4 = 0;
      do {
        *(uint *)(*(int *)(param_2 + 0xd) + uVar4 * 0xc + 4) =
             (uint)*(ushort *)(uVar4 * 0x2c + iVar1 + 0x14);
        FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
        uVar4 = uVar4 + 1 & 0xffff;
        if (*(uint *)(param_2 + 6) <= uVar4) {
          return;
        }
      } while (uVar4 < uVar2);
    }
    else {
      uVar4 = 0;
      do {
        iVar6 = uVar4 * 0x2c + iVar1;
        *(uint *)(*(int *)(param_2 + 0xd) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar6 + 0x14);
        iVar5 = *(int *)(param_2 + 0xd) + uVar4 * 0xc;
        if ((iVar5 == 0) || ((int)((uint)*(byte *)(iVar5 + 10) << 0x1f) < 0)) {
          FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
        }
        else {
          iVar3 = FUN_0c7b52ec(param_1,iVar5,*(undefined2 *)(iVar6 + 0x14));
          if (iVar3 != 0) {
            FUN_0c7ba6e8(iVar3,iVar6);
            FUN_0c7b5804(iVar3,iVar5);
            FUN_0c7b692c(iVar3,iVar5);
          }
        }
        uVar4 = uVar4 + 1 & 0xffff;
      } while ((uVar4 < *(uint *)(param_2 + 6)) && (uVar4 < uVar2));
    }
  }
  return;
}


