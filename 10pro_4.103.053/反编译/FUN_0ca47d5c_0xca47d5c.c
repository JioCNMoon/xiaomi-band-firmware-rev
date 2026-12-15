// FUN_0ca47d5c @ 0xca47d5c  (thumb)

undefined4 FUN_0ca47d5c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  int in_lr;
  char in_CY;
  undefined8 uVar9;
  int iStack_4;
  
  iStack_4 = in_lr;
  uVar9 = FUN_0ca3dfe4(0x2ccfd2a8,0x42);
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (in_CY != '\0') {
    FUN_0ca4dd10(&stack0x00000000);
    FUN_0ca47e70();
    uVar6 = FUN_0ca4bfbc(&stack0x00000000,&iStack_4);
    if (iStack_4 != -1) {
      FUN_0ca47b60(iStack_4);
    }
    FUN_0ca47e80();
    return uVar6;
  }
  if (param_1 < 3) {
    if (iVar3 == 0) {
      if (param_1 != 2) {
        if (param_4 == 0) {
          param_4 = (uint)(*(int *)(iVar1 + 0x2c) == 0) << 6;
        }
        goto LAB_0ca47d90;
      }
LAB_0ca47dfa:
      FUN_0ca47e70(iVar1);
      iVar5 = *(int *)(iVar1 + 0x2c);
      if (*(int *)(iVar1 + 0x34) != iVar5) goto LAB_0ca47e4c;
      param_4 = 0;
      bVar8 = *(byte *)(iVar1 + 0x7e);
      iVar3 = 0;
      bVar7 = bVar8 & 0xf3;
LAB_0ca47dbe:
      if ((iVar5 != 0) && ((bVar8 & 8) == 0)) {
        FUN_0ca57f88(iVar5);
      }
      *(int *)(iVar1 + 0x34) = iVar3;
      *(int *)(iVar1 + 0x38) = iVar3;
      *(int *)(iVar1 + 0x2c) = iVar3;
      *(int *)(iVar1 + 0x30) = param_4;
    }
    else {
      if (param_4 == 0) goto LAB_0ca47e62;
      if (param_1 == 2) goto LAB_0ca47dfa;
LAB_0ca47d90:
      FUN_0ca47e70(iVar1);
      iVar5 = *(int *)(iVar1 + 0x2c);
      if (*(int *)(iVar1 + 0x34) != iVar5) {
LAB_0ca47e4c:
        uVar6 = 0x10;
LAB_0ca47e4e:
        FUN_0ca47e80(iVar1);
        goto LAB_0ca47e54;
      }
      bVar8 = *(byte *)(iVar1 + 0x7e);
      bVar7 = bVar8 & 0xf3;
      if (param_1 != 1) {
        if (param_1 == 2) {
          iVar3 = 0;
          goto LAB_0ca47dbe;
        }
        if (param_4 == 0) goto LAB_0ca47dea;
LAB_0ca47db4:
        if (iVar3 == 0) {
          iVar3 = FUN_0ca57fd4(param_4);
          if (iVar3 == 0) {
            uVar6 = 0xc;
            goto LAB_0ca47e4e;
          }
          param_4 = param_4 + iVar3;
        }
        else {
          bVar7 = bVar7 | 8;
          param_4 = param_4 + iVar3;
        }
        goto LAB_0ca47dbe;
      }
      bVar7 = bVar7 | 4;
      if (param_4 != 0) goto LAB_0ca47db4;
LAB_0ca47dea:
      if (iVar5 == 0) {
        FUN_0ca3dfe4(0x2ccfd2d4,0xcc);
        goto LAB_0ca47e4c;
      }
      bVar7 = bVar7 | bVar8 & 8;
    }
    *(byte *)(iVar1 + 0x7e) = bVar7;
    FUN_0ca47e80(iVar1);
    uVar2 = 0;
  }
  else {
LAB_0ca47e62:
    uVar6 = 0x16;
LAB_0ca47e54:
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar2 = 0xffffffff;
    *puVar4 = uVar6;
  }
  return uVar2;
}


