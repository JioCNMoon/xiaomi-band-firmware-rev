// FUN_0c93efd4 @ 0xc93efd4  (thumb)

int FUN_0c93efd4(uint param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 uVar15;
  uint uStack_38;
  int iStack_34;
  byte *pbVar11;
  
  if ((param_3 == 0) && (FUN_0ca4f97c(&uStack_38,0), param_3 = uStack_38, iStack_34 != 0)) {
    FUN_0c93f418(3,0x2cce2f04,uStack_38,iStack_34,uStack_38);
  }
  FUN_0c93f418(6,0x2cce2f44,param_3);
  if (param_1 == 3) {
    iVar13 = param_3 + 0xbc48e484;
LAB_0c93f008:
    FUN_0c93f418(6,0x2cce2f58,iVar13);
    iVar3 = FUN_0c93f4a4(0xfc0);
    if (iVar3 == 0) {
      return -1;
    }
    uStack_38 = 0xfc0;
    func_0x0c596e18(iVar3,0,0xfc0);
    iVar4 = FUN_0c93e79c(param_1,param_2,iVar13,iVar3,&uStack_38);
    if (iVar4 != 0) goto LAB_0c93f070;
    if (uStack_38 < 0xfc1) {
      *param_5 = 0xfc0;
      if ((param_1 < 6) && (uVar6 = (uint)*(byte *)(param_1 + 0x2ce0bdd8), uVar6 != 0xff)) {
LAB_0c93f14a:
        uVar1 = uStack_38;
        uVar7 = uVar6 + 3 & 0xff;
        if (uStack_38 < uVar6) {
          uVar12 = 0;
LAB_0c93f238:
          iVar4 = 0;
          *param_5 = uVar12;
          goto LAB_0c93f070;
        }
        uVar12 = 0;
        uVar5 = 0xfc0;
        uVar14 = uVar6;
        while (uVar12 <= uVar5 + (-6 - uVar6)) {
          *(undefined2 *)(param_4 + uVar12) = 0xd3;
          ((byte *)(param_4 + uVar12))[2] = (byte)uVar6;
          func_0x0c595e30(uVar12 + 3 + param_4,(uVar14 - uVar6 & 0xffff) + iVar3,uVar6);
          if (uVar7 == 0) {
            uVar2 = 0;
            uVar9 = 0;
            uVar15 = 0;
          }
          else {
            uVar5 = 0;
            pbVar11 = (byte *)(param_4 + uVar12);
            do {
              pbVar10 = pbVar11 + 1;
              uVar8 = *(uint *)((((uint)*pbVar11 ^ uVar5 >> 0x10) & 0xff) * 4 + 0x2ce0be24);
              uVar5 = uVar8 ^ uVar5 << 8;
              pbVar11 = pbVar10;
            } while ((byte *)(param_4 + uVar7 + uVar12) != pbVar10);
            uVar15 = (undefined1)(uVar5 >> 0x10);
            uVar9 = (undefined1)(uVar5 >> 8);
            uVar2 = (undefined1)uVar8;
          }
          *(undefined1 *)(param_4 + uVar12 + uVar7) = uVar15;
          iVar13 = uVar12 + uVar7 + param_4;
          uVar14 = uVar14 + uVar6 & 0xffff;
          *(undefined1 *)(iVar13 + 1) = uVar9;
          *(undefined1 *)(iVar13 + 2) = uVar2;
          uVar12 = uVar6 + 6 + uVar12 & 0xffff;
          if (uVar1 < uVar14) goto LAB_0c93f238;
          uVar5 = *param_5;
        }
        FUN_0c93f418(3,0x2cce2fc4);
      }
      else {
        FUN_0c93f418(3,0x2cce2fa0,param_1);
      }
      FUN_0c93f418(3,0x2cce2fe0,param_1);
      iVar4 = 0xff;
      goto LAB_0c93f070;
    }
  }
  else {
    if (param_1 == 2) {
      iVar13 = param_3 + 0xc840c292;
      goto LAB_0c93f008;
    }
    if (param_1 != 1) {
      iVar13 = param_3 + 0xed2ac292;
      goto LAB_0c93f008;
    }
    FUN_0c93f418(6,0x2cce2f58,param_3 + 0xcf190630);
    iVar3 = FUN_0c93f4a4(0xfc0);
    if (iVar3 == 0) {
      return -1;
    }
    uStack_38 = 0xfc0;
    func_0x0c596e18(iVar3,0,0xfc0);
    iVar13 = FUN_0c93f4a4(0x480);
    if (iVar13 == 0) {
      iVar4 = 0xff;
      goto LAB_0c93f070;
    }
    func_0x0c596e18(iVar13,0,0x480);
    iVar4 = FUN_0c93eba4(param_2,param_3 + 0xcf190630,iVar13);
    if (iVar4 != 0) {
      FUN_0c93f418(3,0x2cce2eac,1,iVar4);
      FUN_0c93f4c0(iVar13);
      goto LAB_0c93f070;
    }
    iVar4 = FUN_0c93ec94(iVar13,iVar3,&uStack_38);
    FUN_0c93f4c0(iVar13);
    if (iVar4 != 0) goto LAB_0c93f070;
    if (uStack_38 < 0xfc1) {
      uVar6 = 0x2d;
      *param_5 = 0xfc0;
      goto LAB_0c93f14a;
    }
  }
  FUN_0c93f418(3,0x2cce2f70,param_1);
  iVar4 = 0;
LAB_0c93f070:
  FUN_0c93f4c0(iVar3);
  return iVar4;
}


