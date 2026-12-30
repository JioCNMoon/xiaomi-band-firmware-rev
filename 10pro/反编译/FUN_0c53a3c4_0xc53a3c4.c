// FUN_0c53a3c4 @ 0xc53a3c4  (thumb)

void FUN_0c53a3c4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  *(undefined4 *)(param_2 + 0x38) = 0;
  iVar10 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_2 + 0xc);
  FUN_0c539388(*puRam20119b4c);
  if (*(char *)(param_2 + 0x18) == '\0') {
    if (puRam20119b4c == (undefined4 *)0x0) {
      uVar1 = 0x2cbccb6c;
    }
    else {
      uVar4 = *puRam20119b4c;
      if (*(int *)(param_2 + 0x2c) == 0) {
        uVar1 = 0x2cbcce24;
      }
      else {
        if (iRam20119b44 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
        }
        else {
          puVar5 = (undefined4 *)
                   FUN_0c9d6b50(iRam20119b44,uVar4,
                                *(undefined4 *)
                                 (*(int *)(*(int *)(param_2 + 0x2c) + 0x10) +
                                 *(int *)(param_2 + 0x10) * 4));
          if (puVar5 != (undefined4 *)0x0) {
            if (iRam20119b44 == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
LAB_0c53a758:
              uVar1 = 0x2cbcceb4;
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f59c,0x2cbcceb4);
              puVar6 = (undefined4 *)0x0;
            }
            else {
              puVar6 = (undefined4 *)FUN_0c9d6b50(iRam20119b44,uVar4,puVar5[0xd]);
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c53a758;
              uVar9 = *(byte *)(puVar5 + 0x11) & 4;
              if ((*(byte *)(puVar5 + 0x11) & 4) == 0) {
LAB_0c53a528:
                *(undefined4 **)(param_2 + 0x30) = puVar6;
                *(uint *)(param_2 + 0x34) = uVar9;
                if (iRam20119b44 == 0) {
                  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
                }
                else {
                  FUN_0c9d6b7c(iRam20119b44,uVar4,*puVar5);
                }
                uVar1 = func_0x0c4c8d58(param_1,0);
                func_0x0c4c7fa0(uVar1,*(undefined4 *)(*(int *)(param_2 + 0x30) + 0x10));
                func_0x0c4c7c08(uVar1,*(int *)(param_2 + 8) + -3,*(int *)(param_2 + 0xc) + -3);
                if (*(int *)(param_2 + 0x34) == 0) {
                  return;
                }
                uVar1 = func_0x0c4c8d58(param_1,0);
                func_0x0c4c7fa0(uVar1,*(undefined4 *)(*(int *)(param_2 + 0x34) + 0x10));
                *(undefined4 *)(param_2 + 0x38) = uVar1;
                func_0x0c4c8090(param_1);
                func_0x0c4c7c08(uVar1,iVar10 + -3,iVar7 + -3);
                if (*(int *)(param_2 + 0x2c) == 0) {
                  return;
                }
                if (*(char *)(*(int *)(param_2 + 0x2c) + 8) != '\x04') {
                  return;
                }
                func_0x0c4c8960(uVar1,2);
                func_0x0c4c8960(uVar1,0x4000);
                func_0x0c4c91b0(uVar1,0x2000);
                func_0x0c4c83f0(uVar1,&UNK_0c5f9275,7,param_2);
                return;
              }
              if (iRam20119b44 == 0) {
                FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
              }
              else {
                uVar9 = FUN_0c9d6b50(iRam20119b44,uVar4,puVar5[0xe]);
                if (uVar9 != 0) goto LAB_0c53a528;
              }
              uVar1 = 0x2cbccec0;
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f59c,0x2cbccec0);
            }
            if (iRam20119b44 == 0) {
              uVar1 = 0x2cbccc14;
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
            }
            else {
              FUN_0c9d6b7c(iRam20119b44,uVar4,*puVar5);
            }
            if (puVar6 != (undefined4 *)0x0) {
              if (iRam20119b44 == 0) {
                uVar1 = 0x2cbccc14;
                FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
              }
              else {
                FUN_0c9d6b7c(iRam20119b44,uVar4,*puVar6);
              }
            }
            goto LAB_0c53a678;
          }
        }
        uVar1 = 0x2cbccea8;
      }
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f59c,uVar1);
LAB_0c53a678:
    FUN_0c130d20(3,0x2cbcced0,0x2cbcc0bc,0x2cd2f5e4,uVar1);
    return;
  }
  uVar9 = (uint)(*(int *)(param_2 + 0x24) << 0x18) >> 0x1c;
  uVar1 = FUN_0c9dcbec(param_1,uVar9);
  iVar2 = FUN_0c9dce9c(uVar9);
  iVar3 = FUN_0c9dced0(uVar9);
  func_0x0c4c8628(uVar1,iVar2 * 0xaf >> 8,iVar3 * 0xaf >> 8);
  iVar2 = (**(code **)(iRam200eb658 + 0x70))(*(undefined4 *)(param_2 + 0x24));
  if (iVar2 == 0) {
    uVar1 = 0x2cb88cf0;
  }
  else {
    if (*(code **)(iVar2 + 0x2c) != (code *)0x0) {
      iVar2 = (**(code **)(iVar2 + 0x2c))(*(undefined4 *)(param_2 + 0x1c));
      if (iVar2 == 0) goto LAB_0c53a656;
      func_0x0c4c7c08(uVar1,*(int *)(param_2 + 8) + -1,*(int *)(param_2 + 0xc) + -0xd);
      func_0x0c4c91b0(uVar1,0x2000);
      uVar8 = uVar9 - 8 & 0xff;
      if (uVar9 == 10) {
        func_0x0c4c83f0(uVar1,&UNK_0c5f9275,7,param_2);
        uVar4 = func_0x0c4c8d58(uVar1,0);
        func_0x0c4c7fa0(uVar4,iVar2);
        func_0x0c4c8090(uVar1);
        iVar2 = func_0x0c4c8100(uVar4);
        if (iVar2 == 0) {
          func_0x0c4c7c08(uVar4,0xffffffcc,0xffffffee);
          goto LAB_0c53a618;
        }
LAB_0c53a5c2:
        iVar2 = func_0x0c4c8100(uVar4);
        func_0x0c4c81b8(uVar4,0xe000 / iVar2 & 0xffff);
        func_0x0c4c8d90(uVar4);
      }
      else {
        func_0x0c4c83f0(uVar1,&UNK_0c5fab95,0,param_2);
        uVar4 = func_0x0c4c8d58(uVar1,0);
        func_0x0c4c7fa0(uVar4,iVar2);
        func_0x0c4c8090(uVar1);
        iVar2 = func_0x0c4c8100(uVar4);
        if (iVar2 != 0) goto LAB_0c53a5c2;
      }
      func_0x0c4c7c08(uVar4,0xffffffcc,0xffffffee);
      if (2 < uVar8) {
        return;
      }
LAB_0c53a618:
      uVar4 = *(undefined4 *)(uVar8 * 4 + 0x2cd2f400);
      uVar1 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c7fa0(uVar1,uVar4);
      func_0x0c4c7c08(uVar1,iVar10 + -5,iVar7);
      *(undefined4 *)(param_2 + 0x38) = uVar1;
      return;
    }
    uVar1 = 0x2cbcce88;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5b8,uVar1);
LAB_0c53a656:
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5e4,0x2ccbab00);
  return;
}


