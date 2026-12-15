// FUN_0c1d16a8 @ 0xc1d16a8  (thumb)

undefined4 FUN_0c1d16a8(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_34 [4];
  uint uStack_30;
  
  if (param_3 == 0) {
    iVar3 = *(int *)(param_1 + (param_2 + 0xb2) * 4 + 4);
    if ((*(int *)(param_1 + 0xc0) <= param_2) && (iVar3 < 0)) goto LAB_0c1d17ba;
  }
  else {
    if (*(int *)(param_1 + 0x398) == 1) {
      FUN_0ca4ef40(6,0,0x2cbc79b8,0x2cd779b4);
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0xc0);
    if ((iVar3 <= param_2) && (*(int *)(param_1 + param_2 * 4 + 0x2cc) < 0)) {
LAB_0c1d17ba:
      FUN_0ca4ef40(3,0,0x2cbc79f4,0x2cd779b4);
      return 0xffffffff;
    }
    if (0 < iVar3) {
      iVar4 = 0;
      iVar2 = *(int *)(param_1 + 700);
      puVar5 = (undefined4 *)(param_1 + 0x2cc);
      do {
        if (param_2 != iVar4) {
          uVar1 = *puVar5;
          if (iVar2 == 2) {
            auStack_34[0] = 4;
            uStack_30 = (uint)(*(char *)(param_1 + 0x338) == '\0');
            iVar3 = FUN_0ca27b7c(uVar1,0xe08,auStack_34);
            if ((iVar3 < 0) && (iVar3 = FUN_0c1d14fc(), iVar3 < 0)) {
              puVar5 = (undefined4 *)FUN_0ca40254();
              FUN_0ca4ef40(3,0,0x2cbc7a1c,0x2cd779b4,*puVar5);
              goto LAB_0c1d1840;
            }
            uVar1 = *puVar5;
          }
          auStack_34[0] = 2;
          uStack_30 = 0;
          iVar3 = FUN_0ca27b7c(uVar1,0xe08,auStack_34);
          if (iVar3 < 0) {
            puVar5 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cbc78e4,0x2cd779b4,*puVar5);
LAB_0c1d1840:
            FUN_0ca4ef40(3,0,0x2cbc7a4c,0x2cd779b4,iVar4,0xffffffff);
            return 0xffffffff;
          }
          iVar3 = *(int *)(param_1 + 0xc0);
          iVar2 = *(int *)(param_1 + 700);
        }
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar4 < iVar3);
      iVar3 = *(int *)(param_1 + (param_2 + 0xb2) * 4 + 4);
      goto LAB_0c1d176e;
    }
    iVar3 = *(int *)(param_1 + (param_2 + 0xb2) * 4 + 4);
  }
  iVar2 = *(int *)(param_1 + 700);
LAB_0c1d176e:
  if (iVar2 == 2) {
    if (*(char *)(param_1 + 0x338) == '\0') {
      uStack_30 = param_3 ^ 1;
      auStack_34[0] = 4;
      iVar3 = FUN_0ca27b7c(iVar3,0xe08,auStack_34);
    }
    else {
      uStack_30 = 0;
      auStack_34[0] = 4;
      iVar3 = FUN_0ca27b7c(iVar3,0xe08,auStack_34);
    }
    if (iVar3 < 0) {
      iVar3 = FUN_0c1d14fc();
      if (iVar3 < 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cbc7a1c,0x2cd779b4,*puVar5);
        return 0xffffffff;
      }
      iVar3 = *(int *)(param_1 + (param_2 + 0xb2) * 4 + 4);
    }
    else {
      iVar3 = *(int *)(param_1 + (param_2 + 0xb2) * 4 + 4);
    }
  }
  auStack_34[0] = 2;
  uStack_30 = param_3;
  iVar3 = FUN_0ca27b7c(iVar3,0xe08,auStack_34);
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254(iVar3);
    FUN_0ca4ef40(3,0,0x2cbc78e4,0x2cd779b4,*puVar5);
    return 0xffffffff;
  }
  return 0;
}


