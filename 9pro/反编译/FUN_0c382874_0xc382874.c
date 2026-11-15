//  @ 0xc382874  (thumb)

void FUN_0c382874(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  bVar8 = *(byte *)(param_1 + 2) & 0x7f;
  if (bVar8 == 0x1d) {
    iVar9 = param_1[3];
    uVar11 = (uint)*(byte *)(iVar9 + 0x240);
    if (uVar11 == 2) {
      uStack_50 = 0x2000;
      uStack_4c = (undefined4 *)0x0;
      iVar5 = apply_touchpad_gesture(iVar9 + 0x4c,&uStack_50);
      if (iVar5 != 0) {
        func_0x0c4349c0(&uStack_50,0,0x28);
        uStack_34 = func_0x0c1e07aa(*(undefined4 *)(iVar9 + 0x25c));
        uStack_30 = func_0x0c1e07aa(*(undefined4 *)(iVar9 + 0x260));
        uStack_60 = 0x2000;
        uStack_5c = 0;
        uStack_54 = 0;
        puStack_58 = &uStack_50;
        (**(code **)(iVar5 + 0x18))(iVar9,&uStack_60);
      }
    }
    else if ((uVar11 == 1) && (iVar5 = func_0x0c071170(0x100), iVar5 != 0)) {
      uVar10 = *(undefined4 *)(iVar9 + 0x25c);
      uStack_64 = func_0x0c1e07aa(uVar10);
      func_0x0c1e4f30(uVar10,iVar5,0x100);
      uStack_50 = 0x2000;
      uStack_4c = (undefined4 *)0x0;
      iVar6 = apply_touchpad_gesture(iVar9 + 0x4c,&uStack_50);
      if (iVar6 != 0) {
        func_0x0c4349c0(&uStack_50,0,0x28);
        uStack_50 = iVar5;
        iStack_48 = func_0x0c434888(iVar5);
        uStack_4c = &uStack_64;
        uStack_60 = 0x2000;
        uStack_5c = 0;
        iStack_48 = iStack_48 + 1;
        uStack_54 = 0;
        puStack_58 = &uStack_50;
        uStack_44 = uVar11;
        (**(code **)(iVar6 + 0x18))(iVar9,&uStack_60);
      }
      func_0x0c070790(iVar5);
    }
  }
  else {
    iVar9 = *param_1;
    if (bVar8 == 0x13) {
      if (*(byte *)(param_1 + 2) == 0x13) {
        if (*(byte *)param_1[4] < 2) {
          *(byte *)param_1[4] = 2;
        }
      }
      else {
        func_0x0c1d97ec(2,0x2c67da26,0x198,0x2c743344,0x2c67da41);
      }
    }
    else if (bVar8 == 0x15) {
      iVar5 = func_0x0c1c427c(iVar9,0,0x57);
      sVar4 = func_0x0c1c427c(iVar9,0,0x59);
      sVar1 = *(short *)(iVar5 + 8);
      func_0x0c1ba580(&uStack_60,iVar9 + 0x14);
      uStack_4c._0_2_ = (undefined2)uStack_5c;
      uStack_50 = uStack_60;
      uStack_4c._2_2_ =
           uStack_60._2_2_ +
           (short)((((int)(short)((*(short *)(iVar9 + 0x1a) + 1) - *(short *)(iVar9 + 0x16)) -
                    (int)sVar1) - (int)sVar4) / 2);
      puVar7 = (undefined4 *)func_0x0c1d9a5c(0x18);
      sVar3 = uStack_4c._2_2_;
      uVar2 = uStack_50._2_2_;
      func_0x0c1ba580(puVar7 + 2,&uStack_50);
      *(short *)((int)puVar7 + 0x12) = sVar3;
      *(undefined2 *)(puVar7 + 4) = uVar2;
      *(undefined2 *)(puVar7 + 5) = 0xff00;
      *puVar7 = &UNK_0c240509;
      *(undefined1 *)(puVar7 + 1) = 3;
      sRam200ad9ec = func_0x0c1c191c(puVar7,0);
      sVar4 = sVar4 + uStack_4c._2_2_;
      uStack_4c._2_2_ = uStack_5c._2_2_;
      uStack_50._2_2_ = sVar4 + -1 + sVar1;
      puVar7 = (undefined4 *)func_0x0c1d9a5c(0x18);
      uVar2 = uStack_4c._2_2_;
      sVar1 = uStack_50._2_2_;
      func_0x0c1ba580(puVar7 + 2,&uStack_50);
      *(undefined2 *)(puVar7 + 5) = 0xff;
      *(short *)(puVar7 + 4) = sVar1;
      *(undefined2 *)((int)puVar7 + 0x12) = uVar2;
      *puVar7 = &UNK_0c240509;
      *(undefined1 *)(puVar7 + 1) = 3;
      sRam200ad9ee = func_0x0c1c191c(puVar7,0);
    }
    else if (bVar8 == 0x1a) {
      iVar9 = func_0x0c1c19b0((int)sRam200ad9ec);
      iVar5 = func_0x0c1c19b0((int)sRam200ad9ee);
      if (iVar9 != 0) {
        func_0x0c1c1a0c(iVar9);
        func_0x0c1d99dc(iVar9);
      }
      if (iVar5 != 0) {
        func_0x0c1c1a0c(iVar5);
        func_0x0c1d99dc(iVar5);
      }
      sRam200ad9ec = -1;
      sRam200ad9ee = -1;
    }
  }
  return;
}


