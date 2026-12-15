// FUN_0c9806e8 @ 0xc9806e8  (thumb)

int FUN_0c9806e8(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bStack_55;
  ushort auStack_54 [2];
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  ushort *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccef56c,0x3ab,0);
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca58054(0xf0);
    if (puVar1 != (undefined4 *)0x0) {
      if (((param_2[1] == 0) || ((int *)*param_2 == (int *)0x0)) || (*(int *)*param_2 == 0)) {
        iVar2 = -0x16;
      }
      else {
        puVar1[0xb] = param_2;
        puVar1[2] = 0x2ce0f3a4;
        *puVar1 = *(undefined4 *)(*(int *)*param_2 + 4);
        puVar1[1] = *(undefined4 *)(*(int *)*param_2 + 8);
        puVar1[10] = *(undefined4 *)(*(int *)*param_2 + 0x10);
        puVar1[0x13] = *(undefined4 *)*param_2;
        FUN_0ca42574(puVar1 + 0x14);
        auStack_54[0] = auStack_54[0] & 0xff00;
        iVar2 = puVar1[0xb];
        uStack_50 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
        uStack_4c = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
        uStack_44 = 1;
        uStack_4a = 0x40;
        uStack_38 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
        uStack_34 = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
        uStack_2c = 1;
        uStack_32 = 1;
        puStack_48 = auStack_54;
        pbStack_30 = &bStack_55;
        iVar2 = FUN_0c94b950(*(undefined4 *)(iVar2 + 4),&uStack_50,2);
        if (iVar2 < 0) {
          FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c8,bStack_55);
        }
        else {
          if (bStack_55 != 0x80) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c8);
          }
          auStack_54[0] = 0x40f;
          iVar2 = *(int *)(puVar1[0xb] + 4);
          uStack_50 = *(undefined4 *)(iVar2 + 8);
          uStack_4c = *(undefined2 *)(iVar2 + 4);
          uStack_44 = 2;
          uStack_4a = 0;
          puStack_48 = auStack_54;
          iVar2 = FUN_0c94b950(*(undefined4 *)(puVar1[0xb] + 4),&uStack_50,1);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          }
          auStack_54[0] = 0x40d;
          iVar2 = *(int *)(puVar1[0xb] + 4);
          uStack_50 = *(undefined4 *)(iVar2 + 8);
          uStack_4c = *(undefined2 *)(iVar2 + 4);
          uStack_44 = 2;
          uStack_4a = 0;
          puStack_48 = auStack_54;
          iVar2 = FUN_0c94b950(*(undefined4 *)(puVar1[0xb] + 4),&uStack_50,1);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          }
          auStack_54[0] = 0xcd0a;
          iVar2 = *(int *)(puVar1[0xb] + 4);
          uStack_50 = *(undefined4 *)(iVar2 + 8);
          uStack_4c = *(undefined2 *)(iVar2 + 4);
          uStack_44 = 2;
          uStack_4a = 0;
          puStack_48 = auStack_54;
          iVar2 = FUN_0c94b950(*(undefined4 *)(puVar1[0xb] + 4),&uStack_50,1);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          }
          auStack_54[0] = 0xb;
          iVar2 = *(int *)(puVar1[0xb] + 4);
          uStack_50 = *(undefined4 *)(iVar2 + 8);
          uStack_4c = *(undefined2 *)(iVar2 + 4);
          uStack_44 = 2;
          uStack_4a = 0;
          puStack_48 = auStack_54;
          iVar2 = FUN_0c94b950(*(undefined4 *)(puVar1[0xb] + 4),&uStack_50,1);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          }
          auStack_54[0] = CONCAT11(auStack_54[0]._1_1_,10);
          bStack_55 = 0;
          iVar2 = puVar1[0xb];
          uStack_50 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
          uStack_4c = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
          uStack_4a = 0x40;
          uStack_44 = 1;
          uStack_38 = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
          uStack_34 = *(undefined2 *)(*(int *)(iVar2 + 4) + 4);
          uStack_32 = 1;
          uStack_2c = 1;
          puStack_48 = auStack_54;
          pbStack_30 = &bStack_55;
          iVar2 = FUN_0c94b950(*(undefined4 *)(iVar2 + 4),&uStack_50,2);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          }
          auStack_54[0] = CONCAT11(bStack_55,10) & 0xfcff;
          iVar2 = *(int *)(puVar1[0xb] + 4);
          uStack_50 = *(undefined4 *)(iVar2 + 8);
          uStack_4c = *(undefined2 *)(iVar2 + 4);
          uStack_44 = 2;
          uStack_4a = 0;
          bStack_55 = bStack_55 & 0xfc;
          puStack_48 = auStack_54;
          iVar2 = FUN_0c94b950(*(undefined4 *)(puVar1[0xb] + 4),&uStack_50,1);
          if (iVar2 < 0) {
            FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
          }
          iVar2 = FUN_0c9f6534(puVar1,param_1);
          if (-1 < iVar2) {
            FUN_0c983d1c(0x2ce0f3d8,0x2cc3bd40,1);
            return iVar2;
          }
        }
      }
      FUN_0ca57f88(puVar1);
      return iVar2;
    }
  }
  return -0xc;
}


