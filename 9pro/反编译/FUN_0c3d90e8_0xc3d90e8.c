//  @ 0xc3d90e8  (thumb)

void FUN_0c3d90e8(int param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int unaff_r10;
  bool bVar13;
  undefined1 auStack_268 [8];
  undefined2 uStack_260;
  undefined2 uStack_25e;
  short sStack_25c;
  short sStack_25a;
  undefined1 auStack_258 [12];
  undefined1 auStack_24c [4];
  int iStack_248;
  undefined1 auStack_1fc [96];
  undefined4 uStack_19c;
  int aiStack_188 [89];
  
  iVar6 = func_0x0c1baf34(param_1,0);
  sVar1 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x14);
  func_0x0c1c3e60(auStack_258);
  func_0x0c1bac18(param_1,0x20000,auStack_258);
  func_0x0c1c3e7c(auStack_24c);
  func_0x0c1ba83a(param_1,0x20000,auStack_24c);
  func_0x0c1d8e88(param_1,0xff000000,0);
  func_0x0c1da024(param_1,*(undefined4 *)(param_1 + 0x6c),(int)*(short *)(param_1 + 0x68),
                  auStack_258);
  for (iVar12 = 1; iVar12 < *(short *)(param_1 + 0x68); iVar12 = iVar12 + 1) {
    iVar7 = *(int *)(param_1 + 0x6c);
    iVar8 = iVar12 * 4 + -4;
    iVar11 = (int)*(short *)(iVar7 + iVar12 * 4);
    iVar9 = (int)*(short *)(iVar7 + iVar8);
    if (iVar9 <= iVar11) {
      iVar11 = iVar9;
    }
    bVar13 = iVar6 == 1;
    uVar3 = *(undefined2 *)(iVar7 + iVar8 + 2);
    if (bVar13) {
      unaff_r10 = iVar11;
    }
    sVar4 = *(short *)(iVar7 + iVar12 * 4 + 2);
    if (!bVar13) {
      unaff_r10 = 0;
    }
    sVar10 = (short)iVar11;
    if (bVar13) {
      sVar10 = (sVar1 + 1) - sVar2;
    }
    if ((*(char *)(param_1 + 0x3c) + 0x19U & 0x1f) < 4) {
      func_0x0c1d97ec(2,0x2c683be4,0x210,0x2c754706,0x2c752dfd);
    }
    else {
      func_0x0c1d94f8(param_1,aiStack_188,auStack_1fc,auStack_268);
      uVar5 = piRam200bf4a4;
      piRam200bf4a4 = aiStack_188;
      if (((*(byte *)(param_1 + 0x3c) & 0x1f) == 6) && (iStack_248 == -0xff0100)) {
        *(byte *)(aiStack_188[0] + 0x10) = *(byte *)(aiStack_188[0] + 0x10) & 0xf7;
      }
      sStack_25a = sVar4 + -1;
      sStack_25c = sVar10 + -1;
      uStack_260 = (undefined2)unaff_r10;
      uStack_25e = uVar3;
      func_0x0c1c1a90(uStack_19c,auStack_24c,&uStack_260);
      piRam200bf4a4 = (int *)uVar5;
      func_0x0c066740(*(undefined4 *)(aiStack_188[0] + 0x60),0x58);
      func_0x0c1d8498(*(undefined4 *)(aiStack_188[0] + 0x60));
      func_0x0c1bb38a(param_1);
    }
  }
  return;
}


