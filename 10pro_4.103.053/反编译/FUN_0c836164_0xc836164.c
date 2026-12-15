// FUN_0c836164 @ 0xc836164  (thumb)

void FUN_0c836164(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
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
  
  if (param_2 != 0x12) {
    return;
  }
  func_0x0c5972e8(uRam20115bd0);
  uVar10 = uRam20115bd0;
  uVar11 = (uint)bRam20115be0;
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc931fc,0);
  if (((iVar1 == 0) || (iVar2 = FUN_0c1ff808(iVar1,0x2cc931fc), iVar2 == 0)) ||
     (iVar3 = FUN_0c200298(), iVar3 == 0)) {
    FUN_0c1feff0(iVar1);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x18);
    FUN_0c1feff0(iVar1);
    if ((int)uVar11 < iVar2) {
      iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
      if (iVar1 == 0) {
        uVar13 = 0;
      }
      else {
        iVar2 = FUN_0c1ff808(iVar1,0x2cc90abc);
        if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
          uVar13 = 0;
        }
        else {
          uVar13 = *(undefined2 *)(iVar2 + 0x18);
        }
        FUN_0c1feff0(iVar1);
      }
      iVar1 = FUN_0c835978(uVar11,uVar13);
      puVar4 = (undefined1 *)func_0x0c596660(iVar1 * 0x14);
      if (puVar4 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccb3170,0x2ccb1358,0x2cded858);
        iVar1 = iRam20115bd8;
        puVar4 = puRam20115bdc;
      }
      else {
        func_0x0c595e00(puVar4,0,iVar1 * 0x14);
        if (iVar1 != 0) {
          iVar2 = 0;
          puVar14 = puVar4;
          do {
            uVar5 = FUN_0c20010c();
            uVar6 = FUN_0ca9d318(uVar11);
            FUN_0c1ffaf8(uVar6,uVar5,0x2cbe4dc8);
            FUN_0c1ffbe0(uVar5,0x2cc6a66c,0x2cc934ac);
            uVar7 = FUN_0ca9d318(iVar2);
            FUN_0c1ffaf8(uVar7,uVar5,0x2cbf7584);
            iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
            if (iVar3 == 0) {
              uVar12 = 0;
            }
            else {
              iVar8 = FUN_0c1ff808(iVar3,0x2cc90abc);
              if ((iVar8 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(undefined4 *)(iVar8 + 0x18);
              }
              FUN_0c1feff0(iVar3);
              uVar12 = FUN_0ca9d338(uVar12);
            }
            FUN_0c1ffaf8(uVar12,uVar5,0x2cc6a638);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar5);
            iVar3 = FUN_0c1ff808(uVar5,0x2cc6a6f8);
            if ((iVar3 == 0) || (iVar8 = FUN_0c2002b4(), iVar8 == 0)) {
              uVar12 = 0;
            }
            else {
              uVar12 = *(undefined4 *)(iVar3 + 0x10);
            }
            uVar12 = FUN_0ca41974(uVar12);
            *(undefined4 *)(puVar14 + 4) = uVar12;
            puVar14[1] = 9;
            uVar12 = FUN_0c20010c();
            FUN_0c1ffaf8(uVar6,uVar12,0x2cbe4dc8);
            FUN_0c1ffbe0(uVar12,0x2cc6a66c,0x2cc934c4);
            FUN_0c1ffaf8(uVar7,uVar12,0x2cbf7584);
            iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
            if (iVar3 == 0) {
              uVar6 = 0;
            }
            else {
              iVar8 = FUN_0c1ff808(iVar3,0x2cc90abc);
              if ((iVar8 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
                uVar6 = 0;
              }
              else {
                uVar6 = *(undefined4 *)(iVar8 + 0x18);
              }
              FUN_0c1feff0(iVar3);
              uVar6 = FUN_0ca9d338(uVar6);
            }
            FUN_0c1ffaf8(uVar6,uVar12,0x2cc6a638);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar12);
            iVar3 = FUN_0c1ff808(uVar12,0x2cc6a694);
            if ((iVar3 != 0) && (iVar8 = FUN_0c200298(), iVar8 != 0)) {
              *(undefined4 *)(puVar14 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
            }
            *puVar14 = 2;
            FUN_0c1feff0(uVar5);
            FUN_0c1feff0(uVar12);
            iVar2 = iVar2 + 1;
            puVar14 = puVar14 + 0x14;
          } while (iVar1 != iVar2);
        }
        if (puRam20115bdc != (undefined1 *)0x0) {
          func_0x0c596b38();
        }
      }
      goto LAB_0c83603e;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccb3148,0x2ccb1358,0x2cded858);
  iVar1 = iRam20115bd8;
  puVar4 = puRam20115bdc;
LAB_0c83603e:
  puRam20115bdc = puVar4;
  iRam20115bd8 = iVar1;
  uVar5 = FUN_0ca41974(uRam20115bb8);
  uVar10 = FUN_0c889960(uVar10);
  FUN_0c889fb8(uVar10,uVar5,1,0,0);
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
  FUN_0c88997c(uVar10,&uStack_68);
  FUN_0c8899d8(uVar10);
  return;
}


