//  @ 0xc32cc10  (thumb)

void FUN_0c32cc10(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  code *pcVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ushort uVar12;
  undefined1 auStack_28 [6];
  byte bStack_22;
  undefined1 uStack_21;
  
  iVar5 = iRam200d530c;
  if (param_2 == 0x15) {
    pcVar8 = pcRam200d521c;
    if (*param_3 != 0) {
      pcVar8 = pcRam200d5218;
    }
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)();
    }
  }
  else if (param_2 == 0x16) {
    if (iRam200d530c != 0) {
      iVar4 = func_0x0c42872c(iRam200d530c,6);
      if ((iVar4 == 0) && (iVar4 = func_0x0c06674e(iVar5,param_3 + 3,6), iVar4 != 0)) {
        return;
      }
      bVar1 = *(byte *)(iVar5 + 6);
      uVar9 = (uint)bVar1;
      if (uVar9 != 0) {
        uVar6 = (uint)param_3[0x17];
        if (uVar6 == 0) {
          return;
        }
        uVar12 = (ushort)bVar1;
        if (uVar6 < uVar9) {
          return;
        }
        uVar3 = 0;
        do {
          if ((int)(uVar6 - uVar9) < (int)(uint)uVar3) {
            return;
          }
          uVar7 = 0;
          pbVar10 = param_3 + uVar3 + 0x17;
          pbVar11 = (byte *)(iVar5 + 6);
          do {
            pbVar10 = pbVar10 + 1;
            pbVar11 = pbVar11 + 1;
            if (*pbVar10 != *pbVar11) break;
            uVar7 = uVar7 + 1;
            if (uVar12 == uVar7) goto LAB_0c32ccb6;
          } while (uVar7 <= uVar12 && uVar12 != uVar7);
          uVar3 = uVar3 + 1;
        } while( true );
      }
    }
LAB_0c32ccb6:
    func_0x0c4349f0(auStack_28,param_3 + 3,6);
    bStack_22 = param_3[2];
    uStack_21 = 1;
    iVar5 = FUN_0c329990(auStack_28);
    if (iVar5 == 0) {
      iVar5 = FUN_0c324778(auStack_28);
      if (iVar5 == 0) {
        return;
      }
      *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x100;
    }
    if (pcRam200d5198 != (code *)0x0) {
      iVar4 = func_0x0c071170(param_3[0x17] + 0xc);
      func_0x0c4349f0(iVar4,iVar5);
      uVar2 = FUN_0c324454(*(undefined1 *)(iVar5 + 7),1);
      *(undefined1 *)(iVar4 + 6) = uVar2;
      *(undefined1 *)(iVar4 + 8) = *(undefined1 *)(iVar5 + 6);
      *(byte *)(iVar4 + 7) = param_3[0xd];
      uVar9 = *param_3 - 0x12 & 0xff;
      if (uVar9 < 10) {
        uVar2 = *(undefined1 *)(uVar9 + 0x2c6f80d8);
      }
      else {
        uVar2 = 3;
      }
      *(undefined1 *)(iVar4 + 9) = uVar2;
      bVar1 = param_3[0x17];
      *(byte *)(iVar4 + 10) = bVar1;
      if (bVar1 != 0) {
        func_0x0c4349f0(iVar4 + 0xb,param_3 + 0x18);
      }
      (*pcRam200d5198)(iVar4);
      func_0x0c070790(iVar4);
    }
  }
  else if (param_2 == 4) {
    pcVar8 = pcRam200d51a0;
    if (*param_3 != 0) {
      pcVar8 = pcRam200d519c;
    }
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)();
    }
  }
  return;
}


