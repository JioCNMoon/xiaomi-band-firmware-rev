// FUN_0c1416bc @ 0xc1416bc  (thumb)

int FUN_0c1416bc(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  int aiStack_44 [2];
  int *piStack_3c;
  int iStack_38;
  
  if (param_2 != (int *)0x0) {
    if ((*param_2 == 0) || (param_2[2] == 0)) {
      uVar8 = FUN_0c124180(0x2cb2b49c,0x49);
      aiStack_44[0] = (int)((ulonglong)uVar8 >> 0x20);
      piStack_3c = param_2;
      iStack_38 = param_3;
      FUN_0c141b40();
      iVar1 = *(int *)((int)uVar8 + 4);
      if ((iVar1 == 0) || (aiStack_44[0] == 0)) {
        iVar1 = -0x16;
      }
      else if (*(int *)(iVar1 + 0x3c) == 0) {
        uVar2 = FUN_0c141504(iVar1);
        *(undefined4 *)(iVar1 + 0x40) = uVar2;
        iVar3 = FUN_0c13923c(uVar2,iVar1 + 8,iVar1 + 0xc);
        if (iVar3 == 0) {
          iVar1 = -0x10;
        }
        else {
          *(int *)(iVar1 + 0x44) = aiStack_44[0];
          *(int *)(iVar1 + 0x48) = iVar3;
          *(int *)(iVar1 + 0x3c) = iVar1;
          *(undefined **)(iVar3 + 0xc) = &UNK_0c2016bd;
          *(int *)(iVar3 + 0x10) = iVar1 + 0x3c;
          *(undefined2 *)(iVar3 + 0x14) = 0x1000;
          uVar5 = 0x1010;
          bVar7 = (*(uint *)(aiStack_44[0] + 4) & 4) == 0;
          if (bVar7) {
            uVar5 = 0x1000;
          }
          uVar4 = 0x1002;
          if (!bVar7) {
            uVar4 = 0x1012;
          }
          *(undefined2 *)(iVar3 + 0x14) = uVar5;
          if (*(int *)(aiStack_44[0] + 4) << 0x1f < 0) {
            *(undefined2 *)(iVar3 + 0x14) = uVar4;
          }
          *(int *)(aiStack_44[0] + 0x14) = iVar1 + 0x3c;
          uVar6 = *(uint *)(iVar1 + 0x38);
          if (uVar6 != 0) {
            uVar6 = 1;
          }
          iVar1 = FUN_0c140fcc(iVar1);
          if (-1 < iVar1) {
            uVar6 = uVar6 | 4;
          }
          FUN_0c110b44(aiStack_44,1,uVar6);
          iVar1 = 0;
        }
      }
      else {
        iVar1 = -0xc;
      }
      truncated();
      return iVar1;
    }
    uVar6 = (uint)(param_3 << 0x1e) >> 0x1f;
    if (param_3 << 0x13 < 0) {
      uVar6 = uVar6 | 0x18;
    }
    else {
      iVar1 = FUN_0c140fcc();
      if (-1 < iVar1) {
        uVar6 = uVar6 | 4;
      }
    }
    FUN_0c110b44(param_2 + 2,1,uVar6);
  }
  return param_3;
}


