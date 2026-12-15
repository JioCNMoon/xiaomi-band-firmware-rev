// FUN_0c7b6a18 @ 0xc7b6a18  (thumb)

void FUN_0c7b6a18(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c7bbf80(*(uint *)(param_2 + 2) & 0xff);
  uVar2 = FUN_0c7bbfc4(*(uint *)(param_2 + 2) & 0xff);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9bc0c,0x2cc93848,0x2cde4f24);
  }
  else if ((*(int *)(param_2 + 6) != 0) && (uVar2 != 0)) {
    if (param_1 == 0) {
      uVar5 = 0;
      do {
        puVar6 = (undefined4 *)(uVar5 * 0x2c + iVar1);
        uStack_54 = *puVar6;
        uStack_50 = puVar6[1];
        uStack_4c = puVar6[2];
        uStack_48 = puVar6[3];
        uStack_44 = puVar6[4];
        uStack_3c = puVar6[6];
        uStack_38 = puVar6[7];
        uStack_34 = puVar6[8];
        uStack_30 = puVar6[9];
        uStack_2c = puVar6[10];
        uStack_3e = (undefined2)((uint)puVar6[5] >> 0x10);
        _uStack_40 = CONCAT22(uStack_3e,
                              (short)*(undefined4 *)(*(int *)(param_2 + 0xd) + uVar5 * 0xc + 4));
        FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
        uVar5 = uVar5 + 1 & 0xffff;
        if (*(uint *)(param_2 + 6) <= uVar5) {
          return;
        }
      } while (uVar5 < uVar2);
    }
    else {
      uVar5 = 0;
      do {
        puVar6 = (undefined4 *)(uVar5 * 0x2c + iVar1);
        iVar4 = *(int *)(param_2 + 0xd) + uVar5 * 0xc;
        uStack_54 = *puVar6;
        uStack_50 = puVar6[1];
        uStack_4c = puVar6[2];
        uStack_48 = puVar6[3];
        uStack_44 = puVar6[4];
        uStack_3c = puVar6[6];
        uStack_38 = puVar6[7];
        uStack_34 = puVar6[8];
        uStack_30 = puVar6[9];
        uStack_2c = puVar6[10];
        uStack_3e = (undefined2)((uint)puVar6[5] >> 0x10);
        _uStack_40 = CONCAT22(uStack_3e,(short)*(undefined4 *)(iVar4 + 4));
        if ((int)((uint)*(byte *)(iVar4 + 10) << 0x1f) < 0) {
          FUN_0ca4ef40(6,0,0x2cc9bbe8,0x2cc93848,0x2cde4e1c);
        }
        else {
          iVar3 = FUN_0c7b52ec(param_1,iVar4);
          if (iVar3 != 0) {
            FUN_0c7ba6e8(iVar3,&uStack_54);
            FUN_0c7b5804(iVar3,iVar4);
            FUN_0c7b692c(iVar3,iVar4);
          }
        }
        uVar5 = uVar5 + 1 & 0xffff;
      } while ((uVar5 < *(uint *)(param_2 + 6)) && (uVar5 < uVar2));
    }
  }
  return;
}


