//  @ 0xc302cd8  (thumb)

uint FUN_0c302cd8(int param_1,int param_2,uint param_3)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_2c;
  
  uVar9 = *(uint *)(*(int *)(param_1 + 0x14) + 0x104);
  FUN_0c3029d4();
  pbVar2 = (byte *)func_0x0c30771c(uVar9);
  iVar3 = func_0x0c307754(uVar9);
  if ((pbVar2 == (byte *)0x0) || (iVar3 == 0)) {
    uVar4 = 0xfffffff7;
  }
  else if ((int)((uint)*pbVar2 << 0x1d) < 0) {
    if (*(int *)(*(int *)(iVar3 + 8) + 0xe8) == 0) {
      if ((int)((uint)*pbVar2 << 0x1c) < 0) {
        lVar11 = func_0x0c30ad84();
      }
      else {
        lVar11 = *(longlong *)(pbVar2 + 8);
      }
      uStack_2c = (uint)((ulonglong)lVar11 >> 0x20);
      uStack_34 = (uint)lVar11;
      if (uVar9 < 100) {
        sVar1 = *(short *)(uVar9 * 4 + 0x200d4992);
        sVar6 = sVar1;
        if (0 < sVar1) {
          sVar6 = sVar1 + 1;
        }
        if (0 < sVar1) {
          *(short *)(uVar9 * 4 + 0x200d4992) = sVar6;
        }
      }
      if ((param_3 < 0x70000001) && ((uStack_2c + CARRY4(param_3,uStack_34) | uStack_2c) < 8)) {
        uVar8 = 0;
        uStack_38 = uStack_2c;
        iStack_3c = param_2;
        while (param_3 != 0) {
          uVar7 = 0x2000 - (uStack_34 & 0x1fff);
          if ((int)param_3 <= (int)uVar7) {
            uVar7 = param_3;
          }
          uVar12 = func_0x0c307754(uVar9);
          uVar5 = (uint)uVar12;
          if (uVar5 != 0) {
            if (*(int *)(*(int *)(uVar5 + 8) + 0xe8) == 0) {
              func_0x0c46a7dc(uVar5,(int)((ulonglong)uVar12 >> 0x20),uStack_34,uStack_38);
              uVar5 = func_0x0c42b4f8(uVar5,iStack_3c,uStack_34,uStack_38,uVar7);
              if (0 < (int)uVar5) {
                bVar10 = CARRY4(uVar5,uStack_34);
                uStack_34 = uVar5 + uStack_34;
                uStack_38 = uStack_38 + ((int)uVar5 >> 0x1f) + (uint)bVar10;
                uVar8 = uVar8 + uVar5;
                iStack_3c = iStack_3c + uVar5;
              }
            }
            else {
              uVar5 = 0;
            }
          }
          if (uVar7 == uVar5) {
            param_3 = param_3 - uVar7;
            if (((int)uVar7 < 1) && ((int)uVar8 < 1)) goto LAB_0c302e26;
          }
          else {
            if ((0 < (int)uVar5) || (0 < (int)uVar8)) break;
            param_3 = 0;
LAB_0c302e26:
            FUN_0c2ff1ae(0xffffffe4);
            uVar8 = 0xffffffff;
          }
          if (param_3 == 0) break;
          FUN_0c302580();
          FUN_0c3029d4();
        }
      }
      else {
        uVar8 = 0xffffffff;
      }
      func_0x0c46a73c(uVar9);
      if ((int)uVar8 < 1) {
        FUN_0c2ff1ae(0xffffffea);
      }
      else {
        *(longlong *)(pbVar2 + 8) = lVar11 + (int)uVar8;
      }
      FUN_0c302580();
      if (uVar8 != 0xffffffff) {
        uVar9 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar9 + uVar8;
        *(uint *)(param_1 + 0xc) =
             *(int *)(param_1 + 0xc) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar9,uVar8);
        return uVar8;
      }
      goto LAB_0c302d12;
    }
    uVar4 = 0xffffffe2;
  }
  else {
    uVar4 = 0xffffffea;
  }
  FUN_0c2ff1ae(uVar4);
  FUN_0c302580();
LAB_0c302d12:
  uVar9 = FUN_0c2ff1be();
  return uVar9;
}


