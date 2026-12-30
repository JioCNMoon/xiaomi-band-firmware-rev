// FUN_0c3d925c @ 0xc3d925c  (thumb)

void FUN_0c3d925c(int param_1,int param_2)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  int aiStack_38 [3];
  
  aiStack_38[1] = (int)*(short *)(param_1 + 0x68);
  iVar3 = (int)*(short *)(param_1 + 0x60);
  uVar4 = iVar3 * 4 + 7U & 0xfffffff8;
  iVar7 = *(int *)(param_1 + 0x6c);
  if ((((iVar7 != 0) && (0 < aiStack_38[1])) && (param_2 != 0)) && (0 < iVar3)) {
    lVar1 = (longlong)aiStack_38[1];
    iVar5 = 0;
    do {
      *(int *)((int)aiStack_38 + iVar5 * 4 + -uVar4) = (int)*(short *)(param_2 + iVar5 * 4);
      *(int *)((int)aiStack_38 + iVar5 * 4 + uVar4 * -2) = (int)*(short *)(param_2 + 2 + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
    iVar5 = 0;
    fVar8 = 0.0;
    uVar6 = iVar3 - 1U & 0xff;
    aiStack_38[0] = iVar7 + 2;
    do {
      uVar2 = FUN_0c3d17d0(fVar8,(int)aiStack_38 + -uVar4,uVar6);
      *(undefined2 *)(iVar7 + iVar5 * 4) = uVar2;
      uVar2 = FUN_0c3d17d0(fVar8,(int)aiStack_38 + uVar4 * -2,uVar6);
      *(undefined2 *)(aiStack_38[0] + iVar5 * 4) = uVar2;
      iVar5 = iVar5 + 1;
      fVar8 = fVar8 + 1.0 / (float)lVar1;
    } while ((short)iVar5 < aiStack_38[1]);
  }
  FUN_0c3d90e8(param_1);
  FUN_0c1c1c88(param_1 + 0x3c);
  return;
}


