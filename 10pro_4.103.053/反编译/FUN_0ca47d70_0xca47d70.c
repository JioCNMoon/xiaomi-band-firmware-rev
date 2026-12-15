// FUN_0ca47d70 @ 0xca47d70  (thumb)

undefined4 FUN_0ca47d70(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  
  if (param_3 < 3) {
    if (param_2 == 0) {
      if (param_3 != 2) {
        if (param_4 == 0) {
          param_4 = (uint)(*(int *)(param_1 + 0x2c) == 0) << 6;
        }
        goto LAB_0ca47d90;
      }
LAB_0ca47dfa:
      FUN_0ca47e70(param_1);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x34) != iVar3) goto LAB_0ca47e4c;
      param_4 = 0;
      bVar6 = *(byte *)(param_1 + 0x7e);
      param_2 = 0;
      bVar5 = bVar6 & 0xf3;
LAB_0ca47dbe:
      if ((iVar3 != 0) && ((bVar6 & 8) == 0)) {
        FUN_0ca57f88(iVar3);
      }
      *(int *)(param_1 + 0x34) = param_2;
      *(int *)(param_1 + 0x38) = param_2;
      *(int *)(param_1 + 0x2c) = param_2;
      *(int *)(param_1 + 0x30) = param_4;
    }
    else {
      if (param_4 == 0) goto LAB_0ca47e62;
      if (param_3 == 2) goto LAB_0ca47dfa;
LAB_0ca47d90:
      FUN_0ca47e70(param_1);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x34) != iVar3) {
LAB_0ca47e4c:
        uVar4 = 0x10;
LAB_0ca47e4e:
        FUN_0ca47e80(param_1);
        goto LAB_0ca47e54;
      }
      bVar6 = *(byte *)(param_1 + 0x7e);
      bVar5 = bVar6 & 0xf3;
      if (param_3 != 1) {
        if (param_3 == 2) {
          param_2 = 0;
          goto LAB_0ca47dbe;
        }
        if (param_4 == 0) goto LAB_0ca47dea;
LAB_0ca47db4:
        if (param_2 == 0) {
          param_2 = FUN_0ca57fd4(param_4);
          if (param_2 == 0) {
            uVar4 = 0xc;
            goto LAB_0ca47e4e;
          }
          param_4 = param_4 + param_2;
        }
        else {
          bVar5 = bVar5 | 8;
          param_4 = param_4 + param_2;
        }
        goto LAB_0ca47dbe;
      }
      bVar5 = bVar5 | 4;
      if (param_4 != 0) goto LAB_0ca47db4;
LAB_0ca47dea:
      if (iVar3 == 0) {
        FUN_0ca3dfe4(0x2ccfd2d4,0xcc);
        goto LAB_0ca47e4c;
      }
      bVar5 = bVar5 | bVar6 & 8;
    }
    *(byte *)(param_1 + 0x7e) = bVar5;
    FUN_0ca47e80(param_1);
    uVar1 = 0;
  }
  else {
LAB_0ca47e62:
    uVar4 = 0x16;
LAB_0ca47e54:
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar1 = 0xffffffff;
    *puVar2 = uVar4;
  }
  return uVar1;
}


