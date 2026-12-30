// FUN_0c805fbc @ 0xc805fbc  (thumb)

int FUN_0c805fbc(int *param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_224;
  uint uStack_220;
  int iStack_21c;
  undefined1 auStack_218 [512];
  
  if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c895529) {
    if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
      iVar3 = param_1[0xf];
    }
    else {
      iVar3 = (int)param_1 + 0x35;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x40))();
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar2 = param_3 + 1;
  }
  FUN_0c12a8bc(auStack_218,0x200,0x2cb5c644,iVar3,pbVar2);
  bVar5 = (int)((uint)*param_3 << 0x1f) < 0;
  if (bVar5) {
    param_3 = *(byte **)(param_3 + 8);
  }
  if (!bVar5) {
    param_3 = param_3 + 1;
  }
  if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c895529) {
    if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
      iVar3 = param_1[0xf];
    }
    else {
      iVar3 = (int)param_1 + 0x35;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x40))(param_1);
  }
  FUN_0c12a8bc(auStack_218,0x200,0x2cc9ace8,0x2cb5ad7c,iVar3,param_3);
  uVar1 = func_0x0c4c85b0(auStack_218);
  if (uVar1 < 0xb) {
    uStack_224 = CONCAT31(uStack_224._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_224 + 1;
    if (uVar1 == 0) goto LAB_0c80604e;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar4);
    uStack_224 = uVar4 | 1;
    uStack_220 = uVar1;
    iStack_21c = iVar3;
  }
  iVar3 = func_0x0c4c8db0(iVar3,auStack_218,uVar1);
LAB_0c80604e:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  iVar3 = FUN_0c7fb1b8(param_2,&uStack_224);
  if ((int)(uStack_224 << 0x1f) < 0) {
    FUN_0c688864(iStack_21c,uStack_224 & 0xfffffffe);
  }
  if (iVar3 == 0) {
    FUN_0c85475c(3,0x2cc9ad08,0x2cc9acf8,0x104,auStack_218);
    return 0;
  }
  return iVar3;
}


