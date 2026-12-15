// FUN_0c836188 @ 0xc836188  (thumb)

void FUN_0c836188(int param_1,int param_2,byte param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccb3194,0x2ccb1358);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb31c4,0x2ccb1358);
  uRam20115bac = FUN_0c827008();
  iRam20115bd0 = param_2;
  iRam20115bd4 = param_1;
  puRam20115bb8 = (undefined4 *)func_0x0c596910(0x40);
  iVar7 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc6a6a0,0);
  if (((iVar7 == 0) || (iVar8 = FUN_0c1ff808(iVar7,0x2cc6a6a0), iVar8 == 0)) ||
     (iVar9 = FUN_0c200298(), iVar9 == 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(iVar8 + 0x18);
  }
  FUN_0c1feff0(iVar7);
  if (param_3 == uVar13) {
    *puRam20115bb8 = *puRam20115bbc;
  }
  else {
    uVar2 = FUN_0c20010c();
    uVar3 = FUN_0ca9d318((uint)param_3);
    FUN_0c1ffaf8(uVar3,uVar2,0x2cbe4dc8);
    FUN_0c1ffbe0(uVar2,0x2cc6a66c,0x2cc6a6e4);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar2);
    iVar7 = FUN_0c1ff808(uVar2,0x2cc6a6f8);
    if ((iVar7 != 0) && (iVar8 = FUN_0c2002b4(), iVar8 != 0)) {
      uVar3 = *(undefined4 *)(iVar7 + 0x10);
      iVar7 = func_0x0c5975d8(uVar3);
      iVar7 = iVar7 + 1;
      if (iVar7 != 0) {
        puRam20115bb8 = (undefined4 *)func_0x0c596660(iVar7);
        func_0x0c595e30(puRam20115bb8,uVar3,iVar7);
      }
    }
    FUN_0c1feff0(uVar2);
  }
  uVar13 = (uint)param_3;
  bRam20115be0 = param_3;
  iVar7 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc931fc,0);
  if (((iVar7 == 0) || (iVar8 = FUN_0c1ff808(iVar7,0x2cc931fc), iVar8 == 0)) ||
     (iVar9 = FUN_0c200298(), iVar9 == 0)) {
    FUN_0c1feff0(iVar7);
  }
  else {
    iVar8 = *(int *)(iVar8 + 0x18);
    FUN_0c1feff0(iVar7);
    if ((int)uVar13 < iVar8) {
      iVar7 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
      if (iVar7 == 0) {
        uVar11 = 0;
      }
      else {
        iVar8 = FUN_0c1ff808(iVar7,0x2cc90abc);
        if ((iVar8 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(undefined2 *)(iVar8 + 0x18);
        }
        FUN_0c1feff0(iVar7);
      }
      iVar7 = FUN_0c835978(uVar13,uVar11);
      puVar1 = (undefined1 *)func_0x0c596660(iVar7 * 0x14);
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccb3170,0x2ccb1358,0x2cded858);
        iVar7 = iRam20115bd8;
        puVar1 = puRam20115bdc;
      }
      else {
        func_0x0c595e00(puVar1,0,iVar7 * 0x14);
        if (iVar7 != 0) {
          iVar8 = 0;
          puVar12 = puVar1;
          do {
            uVar2 = FUN_0c20010c();
            uVar3 = FUN_0ca9d318(uVar13);
            FUN_0c1ffaf8(uVar3,uVar2,0x2cbe4dc8);
            FUN_0c1ffbe0(uVar2,0x2cc6a66c,0x2cc934ac);
            uVar4 = FUN_0ca9d318(iVar8);
            FUN_0c1ffaf8(uVar4,uVar2,0x2cbf7584);
            iVar9 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
            if (iVar9 == 0) {
              uVar10 = 0;
            }
            else {
              iVar5 = FUN_0c1ff808(iVar9,0x2cc90abc);
              if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
                uVar10 = 0;
              }
              else {
                uVar10 = *(undefined4 *)(iVar5 + 0x18);
              }
              FUN_0c1feff0(iVar9);
              uVar10 = FUN_0ca9d338(uVar10);
            }
            FUN_0c1ffaf8(uVar10,uVar2,0x2cc6a638);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar2);
            iVar9 = FUN_0c1ff808(uVar2,0x2cc6a6f8);
            if ((iVar9 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
              uVar10 = 0;
            }
            else {
              uVar10 = *(undefined4 *)(iVar9 + 0x10);
            }
            uVar10 = FUN_0ca41974(uVar10);
            *(undefined4 *)(puVar12 + 4) = uVar10;
            puVar12[1] = 9;
            uVar10 = FUN_0c20010c();
            FUN_0c1ffaf8(uVar3,uVar10,0x2cbe4dc8);
            FUN_0c1ffbe0(uVar10,0x2cc6a66c,0x2cc934c4);
            FUN_0c1ffaf8(uVar4,uVar10,0x2cbf7584);
            iVar9 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
            if (iVar9 == 0) {
              uVar3 = 0;
            }
            else {
              iVar5 = FUN_0c1ff808(iVar9,0x2cc90abc);
              if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(undefined4 *)(iVar5 + 0x18);
              }
              FUN_0c1feff0(iVar9);
              uVar3 = FUN_0ca9d338(uVar3);
            }
            FUN_0c1ffaf8(uVar3,uVar10,0x2cc6a638);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar10);
            iVar9 = FUN_0c1ff808(uVar10,0x2cc6a694);
            if ((iVar9 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
              *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar9 + 0x18);
            }
            *puVar12 = 2;
            FUN_0c1feff0(uVar2);
            FUN_0c1feff0(uVar10);
            iVar8 = iVar8 + 1;
            puVar12 = puVar12 + 0x14;
          } while (iVar7 != iVar8);
        }
        if (puRam20115bdc != (undefined1 *)0x0) {
          func_0x0c596b38();
        }
      }
      goto LAB_0c83603e;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccb3148,0x2ccb1358,0x2cded858);
  iVar7 = iRam20115bd8;
  puVar1 = puRam20115bdc;
LAB_0c83603e:
  puRam20115bdc = puVar1;
  iRam20115bd8 = iVar7;
  uVar2 = FUN_0ca41974(puRam20115bb8);
  uVar3 = FUN_0c889960(param_2);
  FUN_0c889fb8(uVar3,uVar2,1,0,0);
  uStack_60 = 0xc835cc9;
  uStack_5c = 0xc835c01;
  uStack_68 = 0x20115bd8;
  uStack_54 = 0xc835815;
  uStack_50 = 0xc835815;
  uStack_4c = 0xc835815;
  uStack_48 = 0;
  uStack_64 = 0xc835845;
  uStack_58 = 0;
  uStack_44 = 0;
  FUN_0c88997c(uVar3,&uStack_68);
  FUN_0c8899d8(uVar3);
  return;
}


