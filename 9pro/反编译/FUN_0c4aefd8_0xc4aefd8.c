//  @ 0xc4aefd8  (thumb)

int FUN_0c4aefd8(uint param_1,int param_2,int param_3,uint param_4,uint *param_5,int param_6,
                int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar1 = param_1;
  if (7 < param_1) {
    func_0x0c434630(0x11,0x2c7acb1c,param_1);
    uVar1 = func_0x0c064b8a(0x2c7acced,0xa1e,0x2c7acb2f);
  }
  if (*(char *)(uVar1 * 0x78 + 0x200eaa98) == '\x01') {
    if (*(char *)(uVar1 + 0x200eae58) == '\x01') {
      FUN_0c4ae3a0(uVar1,uVar1 * 0x78 + 0x200eaa98);
      *(undefined1 *)(param_1 + 0x200eae58) = 0;
    }
    iVar8 = *(int *)(param_1 * 0xc + 0x2c7acda0);
    if (param_2 != *(int *)(iVar8 + 4)) {
      iVar2 = func_0x0c434bf8();
      while ((*(uint *)(iVar8 + 0x70) & 5) != 4) {
        iVar5 = func_0x0c434bf8();
        if (15999 < (uint)(iVar5 - iVar2)) {
          iVar2 = 0x8000000;
          uVar1 = 0;
          goto LAB_0c4af1b8;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
      uVar3 = FUN_0c4ade80(iVar8,0);
      uVar3 = FUN_0c4ade60(uVar3,param_2);
      FUN_0c4ade80(uVar3,1);
    }
    if (*(int *)(iVar8 + 0x78) != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
      } while (*(int *)(iVar8 + 0x78) != iVar2);
    }
    FUN_0c4ae284(param_1,iVar8);
    uStack_54 = func_0x0c434bf8();
    uVar11 = 0;
    if (param_6 != 0) {
      param_6 = 1;
    }
    uVar10 = 0;
    iVar5 = param_7;
    if (param_7 != 0) {
      iVar5 = 1;
    }
    uVar1 = 0;
    uStack_58 = 0;
    while (uVar1 < param_4) {
      uVar3 = *(undefined4 *)(iVar8 + 0x74);
      iVar6 = *(int *)(iVar8 + 0x78);
      uVar9 = *(int *)(iVar8 + 0x74) + *(int *)(iVar8 + 0x78) + 2U & 0xff;
      if (uVar9 < 8) {
        uVar7 = 8 - uVar9 & 0xff;
        uVar4 = uVar10 + (8 - uVar9 & 0xff);
        do {
          if ((param_4 <= uVar10) || (-1 < *(int *)(iVar8 + 0x70) << 0x1e)) break;
          uStack_58 = param_6 << 10;
          if (uVar10 != 0) {
            uStack_58 = 0;
          }
          uVar11 = iVar5 << 9;
          if (param_4 - 1 != uVar10) {
            uVar11 = 0;
          }
          uVar10 = uVar10 + 1;
          *(uint *)(iVar8 + 0x10) = uStack_58 | uVar11 | 0x100;
        } while (uVar10 != uVar4);
      }
      else {
        uVar7 = 0;
      }
      if (*(int *)(iVar8 + 0x70) << 0x1c < 0) {
        if (param_3 != 0) {
          *(char *)(param_3 + uVar1) = (char)*(undefined4 *)(iVar8 + 0x10);
          uVar1 = uVar1 + 1;
        }
        uStack_54 = func_0x0c434bf8();
      }
      else {
        iVar2 = FUN_0c4ae284(param_1,iVar8);
        if (iVar2 != 0) {
          func_0x0c434630(0x46,0x2c7acbda,0x2c7acd25,param_1,iVar2,*(undefined4 *)(iVar8 + 0x70),
                          uVar9,uVar7);
          func_0x0c434630(0x47,0x2c7acc15,0x2c7acd25,param_1,iVar2,uVar3,iVar6,
                          *(undefined4 *)(iVar8 + 0x74),*(undefined4 *)(iVar8 + 0x78));
          func_0x0c434630(0x47,0x2c7acc5f,0x2c7acd25,param_1,uStack_58,uVar11,uVar1,param_4,uVar10);
          goto LAB_0c4af1b8;
        }
        iVar2 = func_0x0c434bf8();
        if (15999 < (uint)(iVar2 - uStack_54)) {
          iVar2 = 0x1000000;
          goto LAB_0c4af1b8;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
    }
    if (param_7 != 0) {
      iVar5 = func_0x0c434bf8();
      while (*(int *)(iVar8 + 0x70) << 0x1f < 0) {
        iVar2 = FUN_0c4ae284(param_1,iVar8);
        if (iVar2 != 0) goto LAB_0c4af1b8;
        iVar2 = func_0x0c434bf8();
        if (15999 < (uint)(iVar2 - iVar5)) {
          iVar2 = 0x8000000;
          goto LAB_0c4af1b8;
        }
        if (param_8 != 0) {
          func_0x0c4980c4(1);
        }
      }
    }
    iVar2 = FUN_0c4ae284(param_1,iVar8);
LAB_0c4af1b8:
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar1;
    }
  }
  else {
    iVar2 = -0x80000000;
  }
  return iVar2;
}


