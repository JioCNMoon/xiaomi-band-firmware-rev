// FUN_0c7b7584 @ 0xc7b7584  (thumb)

void FUN_0c7b7584(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (*(int *)(param_2 + 6) != 0) {
    if (param_1 == 0) {
      uVar4 = 0;
      do {
        while( true ) {
          iVar2 = FUN_0c7bc004(*(int *)(param_2 + 0xd) + uVar4 * 0xc);
          if (iVar2 == 0) break;
          *(uint *)(*(int *)(param_2 + 0xd) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar2 + 0x14);
          FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
          uVar4 = uVar4 + 1 & 0xffff;
          if (*(uint *)(param_2 + 6) <= uVar4) goto LAB_0c7b766c;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar4 < *(uint *)(param_2 + 6));
    }
    else {
      uVar4 = 0;
      do {
        iVar2 = FUN_0c7bc004(*(int *)(param_2 + 0xd) + uVar4 * 0xc);
        if (iVar2 != 0) {
          *(uint *)(*(int *)(param_2 + 0xd) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar2 + 0x14);
          iVar5 = *(int *)(param_2 + 0xd) + uVar4 * 0xc;
          if ((iVar5 == 0) || ((int)((uint)*(byte *)(iVar5 + 10) << 0x1f) < 0)) {
            FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
          }
          else {
            iVar8 = FUN_0c7b52ec(param_1,iVar5,*(undefined2 *)(iVar2 + 0x14));
            if (iVar8 != 0) {
              FUN_0c7ba6e8(iVar8,iVar2);
              FUN_0c7b5804(iVar8,iVar5);
              FUN_0c7b692c(iVar8,iVar5);
            }
          }
        }
        uVar4 = uVar4 + 1 & 0xffff;
      } while (uVar4 < *(uint *)(param_2 + 6));
    }
  }
LAB_0c7b766c:
  iVar2 = FUN_0c7bbf80(*(uint *)(param_2 + 2) & 0xff);
  uVar1 = FUN_0c7bbfc4(*(uint *)(param_2 + 2) & 0xff);
  uVar4 = (uint)uVar1;
  if (((iVar2 != 0) && (*(int *)(param_2 + 6) != 0)) && (uVar4 != 0)) {
    if (param_1 == 0) {
      uVar6 = 0;
      uVar7 = 0;
      do {
        iVar5 = FUN_0c7bc004(*(int *)(param_2 + 0xd) + uVar6 * 0xc);
        if (iVar5 == 0) {
          *(uint *)(*(int *)(param_2 + 0xd) + uVar6 * 0xc + 4) =
               (uint)*(ushort *)(uVar7 * 0x2c + iVar2 + 0x14);
          uVar7 = uVar7 + 1 & 0xffff;
          FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
        }
        uVar6 = uVar6 + 1 & 0xffff;
      } while ((uVar6 < *(uint *)(param_2 + 6)) && (uVar7 < uVar4));
    }
    else {
      uVar7 = 0;
      uVar6 = 0;
      do {
        iVar5 = FUN_0c7bc004(*(int *)(param_2 + 0xd) + uVar6 * 0xc);
        if (iVar5 == 0) {
          iVar8 = uVar7 * 0x2c + iVar2;
          *(uint *)(*(int *)(param_2 + 0xd) + uVar6 * 0xc + 4) = (uint)*(ushort *)(iVar8 + 0x14);
          iVar5 = *(int *)(param_2 + 0xd) + uVar6 * 0xc;
          if ((iVar5 == 0) || ((int)((uint)*(byte *)(iVar5 + 10) << 0x1f) < 0)) {
            FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
          }
          else {
            iVar3 = FUN_0c7b52ec(param_1,iVar5,*(undefined2 *)(iVar8 + 0x14));
            if (iVar3 != 0) {
              FUN_0c7ba6e8(iVar3,iVar8);
              FUN_0c7b5804(iVar3,iVar5);
              FUN_0c7b692c(iVar3,iVar5);
            }
          }
          uVar7 = uVar7 + 1 & 0xffff;
        }
        uVar6 = uVar6 + 1 & 0xffff;
      } while ((uVar6 < *(uint *)(param_2 + 6)) && (uVar7 < uVar4));
    }
  }
  return;
}


