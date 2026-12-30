// FUN_0c3c2a78 @ 0xc3c2a78  (thumb)

void FUN_0c3c2a78(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  
  sVar3 = *(short *)(param_1 + 0x84);
  if (sVar3 != 0) {
    bVar10 = *(byte *)(param_1 + 0x93);
    if (((int)((uint)bVar10 << 0x1e) < 0) && (uVar9 = bVar10 & 4, (bVar10 & 4) == 0)) {
      *(byte *)(param_1 + 0x93) = bVar10 | 4;
      sVar2 = interconnect_state_clear();
      iVar8 = (int)(short)(sVar2 + -1);
      iVar6 = iVar8;
      for (; -1 < iVar8; iVar8 = (int)(short)((short)iVar8 + -1)) {
        iVar4 = FUN_0c1c073c(param_1,iVar6);
        iVar5 = FUN_0c468b4c(*(undefined4 *)(iVar4 + 0x1c));
        if (iVar5 == 0) {
          iVar4 = FUN_0c3bbb72(iVar4);
          if (iVar4 != 0) break;
          uVar9 = (uint)(short)((short)uVar9 + 1);
        }
        iVar6 = iVar6 + -1;
      }
      if (uVar9 == 0) {
        if ((int)*(short *)(param_1 + 0x82) < sVar3 + -1) {
          sVar3 = *(short *)(param_1 + 0x82) + 1;
          *(short *)(param_1 + 0x82) = sVar3;
          get_long_mode(param_1,(int)sVar3,1);
        }
      }
      else if (1 < (int)uVar9) {
        bVar10 = *(byte *)(param_1 + 0x93);
        if ((bVar10 & 0x10) == 0) {
          uVar1 = (**(code **)(param_1 + 0x4c))
                            (param_1,(int)*(short *)(param_1 + 0x82),*(undefined4 *)(param_1 + 0x48)
                            );
          func_0x0c4349c0(auStack_34,bVar10 & 0x10,0x14);
          auStack_34[0] = uVar1;
          uStack_2c = FUN_0c3bc5fc(param_1);
          FUN_0c3bde8c(param_1,auStack_34);
          if (*(short *)(param_1 + 0x82) != 0) {
            *(short *)(param_1 + 0x82) = *(short *)(param_1 + 0x82) + -1;
          }
        }
      }
      iVar6 = interconnect_state_clear(param_1);
      sVar3 = 0;
      for (iVar8 = 0; iVar8 != iVar6; iVar8 = iVar8 + 1) {
        iVar4 = FUN_0c1c073c(param_1,iVar8);
        iVar5 = FUN_0c468b4c(*(undefined4 *)(iVar4 + 0x1c));
        if (iVar5 == 0) {
          iVar4 = FUN_0c3bbb72(iVar4);
          if (iVar4 != 0) break;
          sVar3 = sVar3 + 1;
        }
      }
      if (sVar3 == 0) {
        if (*(short *)(param_1 + 0x80) != 0) {
          sVar3 = *(short *)(param_1 + 0x80) + -1;
          *(short *)(param_1 + 0x80) = sVar3;
          get_long_mode(param_1,(int)sVar3,0);
        }
      }
      else if (((1 < sVar3) && ((int)*(short *)(param_1 + 0x82) != *(short *)(param_1 + 0x84) + -1))
              && (bVar10 = *(byte *)(param_1 + 0x93) & 0x10, (*(byte *)(param_1 + 0x93) & 0x10) == 0
                 )) {
        sVar3 = *(short *)(param_1 + 0x80);
        *(short *)(param_1 + 0x80) = sVar3 + 1;
        uVar1 = (**(code **)(param_1 + 0x4c))(param_1,(int)sVar3,*(undefined4 *)(param_1 + 0x48));
        func_0x0c4349c0(auStack_34,bVar10,0x14);
        auStack_34[0] = uVar1;
        uVar7 = FUN_0c3bc5c6(param_1);
        sVar3 = FUN_0c1ba65a(uVar7,bVar10);
        sVar2 = FUN_0c434ef0(param_1);
        if ((int)*(short *)(param_1 + 0x82) < *(short *)(param_1 + 0x84) + -1) {
          *(short *)(*(int *)(param_1 + 8) + 0x12) =
               sVar3 + sVar2 + *(short *)(*(int *)(param_1 + 8) + 0x12);
        }
        uStack_2c = uVar7;
        FUN_0c3bde8c(param_1,auStack_34);
      }
      *(byte *)(param_1 + 0x93) = *(byte *)(param_1 + 0x93) & 0xfb;
    }
  }
  return;
}


