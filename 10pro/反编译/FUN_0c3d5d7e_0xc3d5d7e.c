// FUN_0c3d5d7e @ 0xc3d5d7e  (thumb)

void FUN_0c3d5d7e(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0x2cd113cc) {
    if (*param_4 == '\x01') {
      cVar1 = param_4[0x18];
      iVar3 = *(int *)(param_4 + 0x14);
      *(undefined4 *)(param_1 + 0x13c) = 0;
      *(int *)(param_1 + 0x138) = cVar1 * 900 + iVar3;
      *(int *)(param_1 + 0x130) = param_4[8] * 900 + *(int *)(param_4 + 4);
      *(undefined4 *)(param_1 + 0x134) = 0;
      uStack_38 = 0;
      iStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      iVar3 = iStack_34;
      uVar6 = uStack_38;
      iVar4 = FUN_0c36f560();
      uVar5 = iVar4 * 900;
      *(uint *)(param_1 + 0x140) = uVar5 + uVar6;
      *(uint *)(param_1 + 0x144) = iVar3 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
      func_0x0c4c8db0(param_1 + 0xa2,param_4 + 0x26,0x52);
      FUN_0c3d5158(param_1);
      FUN_0c130d20(6,0x2cb7eac0,0x2cb7e4f0,(int)param_4[8],*(undefined4 *)(param_1 + 0x138),
                   *(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x130),
                   *(undefined4 *)(param_1 + 0x134),(int)param_4[8],(int)param_4[10],
                   (int)param_4[0x18],(int)param_4[0x1a]);
    }
  }
  else if (param_2 == 0x2cd464bc) {
    if (param_4[8] == '\x04') {
      FUN_0c130d20(6,0x2cb77cf0,0x2cb7e4f0);
      func_0x0c4c7d80(param_1 + 0xf4,param_1 + 0xf6,0x3a);
      *(undefined2 *)(param_1 + 0x12e) = 0;
      func_0x0c4c7d80(param_1 + 0xa2,param_1 + 0xa4,0x50);
      *(undefined2 *)(param_1 + 0xf2) = 0;
      FUN_0c3d546c(param_1);
      FUN_0c3d5158(param_1);
    }
  }
  else if ((param_2 == 0x2cd11344) &&
          (*(int *)(param_1 + 0x148) != 0 || *(int *)(param_1 + 0x14c) != 0)) {
    uVar6 = *(uint *)(param_4 + 8);
    lVar9 = FUN_0c131664(0);
    FUN_0c36f560();
    lVar10 = FUN_0c36f580();
    iVar4 = (int)((ulonglong)(lVar9 - lVar10) >> 0x20);
    iVar3 = (int)uVar6 >> 0x1f;
    bVar8 = (uint)(lVar9 - lVar10) < uVar6;
    if ((int)((iVar4 - iVar3) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar8))) {
      iVar2 = *(int *)(param_4 + 8);
      iVar3 = FUN_0c131664(0);
      FUN_0c36f560();
      iVar4 = FUN_0c36f580();
      if ((iVar3 - iVar4 < iVar2) || (*(int *)(param_4 + 8) < 1)) {
        FUN_0c130d20(3,0x2cb7eb44,0x2cb7e4f0);
      }
      else {
        FUN_0c130d20(3,0x2cb7eb24,0x2cb7e4f0);
      }
    }
    else {
      uVar5 = *(uint *)(param_4 + 8);
      lVar9 = FUN_0c131664(0);
      FUN_0c36f560();
      lVar10 = FUN_0c36f580();
      uVar6 = (uint)(lVar9 - lVar10);
      iVar4 = FUN_0c67e758(uVar5 - uVar6,
                           (((int)uVar5 >> 0x1f) - (int)((ulonglong)(lVar9 - lVar10) >> 0x20)) -
                           (uint)(uVar5 < uVar6),0x15180,0);
      iVar4 = iVar4 + 1;
      iVar3 = iVar4;
      if (0x1d < iVar4) {
        iVar3 = 0x1e;
      }
      if (0 < iVar4) {
        iVar4 = 0;
        do {
          func_0x0c4c7d80(param_1 + 0xf4,param_1 + 0xf6,0x3a);
          *(undefined2 *)(param_1 + 0x12e) = 0;
          func_0x0c4c7d80(param_1 + 0xa2,param_1 + 0xa4,0x50);
          *(undefined2 *)(param_1 + 0xf2) = 0;
          FUN_0c3d546c(param_1);
          iVar4 = iVar4 + 1;
          FUN_0c3d5158(param_1);
        } while (iVar4 < iVar3);
      }
      uVar7 = *(undefined4 *)(param_4 + 8);
      iVar4 = FUN_0c131664(0);
      FUN_0c36f560();
      iVar2 = FUN_0c36f580();
      FUN_0c130d20(6,0x2cb7eaec,0x2cb7e4f0,uVar7,iVar3,iVar4 - iVar2);
    }
  }
  iVar3 = *(int *)(param_1 + 0x204);
  if (iVar3 != 0) {
    if (param_2 == 0x2ccdb8c0) {
      *(char *)(iVar3 + 1) = (char)*(undefined4 *)(param_4 + 8);
      return;
    }
    if (param_2 == 0x2cd1137c) {
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_4 + 0x28);
      *(uint *)(*(int *)(param_1 + 0x204) + 0xc) =
           (uint)(0.0 < *(float *)(param_4 + 0x24)) * (int)*(float *)(param_4 + 0x24);
      return;
    }
    if (param_2 == 0x2cd11384) {
      if (param_4[0x20] != '\0') {
        *(char *)(iVar3 + 8) = param_4[0x20];
        FUN_0c130d20(6,0x2cb7eb64,0x2cb7e4f0,*(undefined1 *)(*(int *)(param_1 + 0x204) + 8));
      }
      if (param_4[0x34] != '\0') {
        *(undefined1 *)(*(int *)(param_1 + 0x204) + 0x19) = 1;
        FUN_0c130d20(6,0x2cb7eb78,0x2cb7e4f0);
        if (*(int *)(*(int *)(param_1 + 0x204) + 0x10) != 0) {
          hh_mode_state(param_1);
          *(undefined4 *)(*(int *)(param_1 + 0x204) + 0x10) = 0;
          FUN_0c3d5568(param_1);
          FUN_0c360e74(param_1,0x2ccdb8c0,0,3);
          FUN_0c130d20(6,0x2cb7cd48,0x2cb7e4f0);
          demostrate(param_1,0x2cd1137c,0,0);
          demostrate(param_1,0x2cd11384,0,0);
        }
      }
    }
  }
  return;
}


