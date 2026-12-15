// FUN_0c26cbdc @ 0xc26cbdc  (thumb)

int FUN_0c26cbdc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uStack_9e;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte bStack_2c;
  
  func_0x0c596e18(&iStack_80,0,0x58);
  if ((param_5 & 1) == 0) {
    uStack_64 = 1;
  }
  else {
    uStack_64 = 0xd4;
  }
  uStack_68 = (param_5 << 0x1e) >> 0x1f | (param_5 & 1) << 8 | ((param_5 << 0x1d) >> 0x1f) << 0x10 |
              ((param_5 << 0x1c) >> 0x1f) << 0x18;
  bStack_2c = (byte)((param_5 << 0x1b) >> 0x1f);
  iStack_84 = param_1;
  FUN_0c276d18(&iStack_80,*(undefined4 *)(param_1 + 0x10),&UNK_0c20f5f5);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar2 = FUN_0c238c50(&iStack_84,0,param_3,param_4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iStack_84 + 0x10);
    iStack_9c = iStack_80;
    iStack_98 = iStack_7c;
    uStack_94 = uStack_78;
    uStack_90 = uStack_74;
    uStack_8c = uStack_70;
    uStack_88 = uStack_6c;
    FUN_0c276d18(&iStack_80,*(undefined4 *)(iStack_84 + 0x10),&UNK_0c20f5f5);
    if ((char)uStack_68 == '\0') {
      uVar5 = 0x81;
      uVar3 = 1;
    }
    else {
      uVar5 = 0xc1;
      uVar3 = 0x41;
    }
    if (bStack_2c != 0) {
      uVar3 = uVar5;
    }
    FUN_0c276e3c(&iStack_80,uVar3);
    uVar1 = uStack_54;
    if (bStack_2c == 0) {
      while( true ) {
        if (uVar1 >> 7 == 0) break;
        FUN_0c276e3c(&iStack_80,uVar1 & 0x7f | 0x80);
        uVar1 = uVar1 >> 7;
      }
      FUN_0c276e3c(&iStack_80,uVar1 & 0x7f);
      if (0 < (int)uStack_54) {
        iVar9 = 0;
        do {
          while( true ) {
            iVar8 = *(int *)(*(int *)(iVar2 + 0x38) + *(int *)(iStack_58 + iVar9 * 4) * 4);
            uVar1 = *(int *)(iVar8 + 4) << 1;
            uVar4 = (uint)(*(byte *)(iVar8 + 7) >> 7) | uVar1 & 0x7f;
            while (uVar1 = uVar1 >> 7, uVar1 != 0) {
              FUN_0c276e3c(&iStack_80,uVar4 | 0x80);
              uVar4 = uVar1 & 0x7f;
            }
            FUN_0c276e3c(&iStack_80,uVar4);
            if (-1 < *(char *)(iVar8 + 7)) break;
            if ((*(uint *)(iVar8 + 4) & 0x7fffffff) != 0) {
              iVar7 = 0;
              puVar6 = (ushort *)(iVar8 + 0xe);
              do {
                puVar6 = puVar6 + 1;
                uStack_9e = *puVar6;
                if ((char)uStack_68 != '\0') {
                  uStack_9e = (ushort)((uStack_9e & 0xff) << 8) | uStack_9e >> 8;
                }
                FUN_0c276d7c(&iStack_80,&uStack_9e,2);
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)(*(uint *)(iVar8 + 4) & 0x7fffffff));
            }
            iVar9 = iVar9 + 1;
            if ((int)uStack_54 <= iVar9) goto LAB_0c26ccb8;
          }
          FUN_0c276d7c(&iStack_80,iVar8 + 0x10,*(uint *)(iVar8 + 4) & 0x7fffffff);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uStack_54);
      }
    }
LAB_0c26ccb8:
    iVar2 = FUN_0c276d3c(&iStack_9c,iStack_98 + iStack_7c);
    if (iVar2 == 0) {
      func_0x0c595c58(iStack_9c + iStack_7c,iStack_9c,iStack_98);
      func_0x0c595e30(iStack_9c,iStack_80,iStack_7c);
      iStack_98 = iStack_98 + iStack_7c;
      FUN_0c276f60(&iStack_80);
      iStack_80 = iStack_9c;
      iStack_7c = iStack_98;
      uStack_78 = uStack_94;
      uStack_74 = uStack_90;
      uStack_70 = uStack_8c;
      uStack_6c = uStack_88;
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_40);
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_34);
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_60);
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
      *param_2 = iStack_7c;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = uStack_4c;
      }
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = uStack_48;
      }
      return iStack_80;
    }
    FUN_0c276f60(&iStack_9c);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_40);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_34);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_60);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_58);
  FUN_0c276f60(&iStack_80);
  *param_2 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  return 0;
}


