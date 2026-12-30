// FUN_0c0a55f2 @ 0xc0a55f2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0a5640) */

undefined4 FUN_0c0a55f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_2f0;
  undefined4 uStack_2ec;
  undefined4 auStack_2e8 [33];
  undefined1 auStack_264 [108];
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined1 uStack_1cf;
  uint uStack_188;
  uint uStack_184;
  int iStack_17c;
  uint uStack_16c;
  
  iStack_2f0 = param_4;
  iVar1 = FUN_0c0a5318(param_1,&uStack_2ec);
  if (iVar1 == 0) {
    FUN_0c0a9fa0(2,0x2cb38a40,0x126,0x2cce5350,0x2cb38b18,param_1);
  }
  else {
    uStack_1f8 = func_0x0c0c7a20(auStack_2e8);
    auStack_2e8[0] = 0x1c057ec5;
    iVar2 = func_0x0c0c7d60(auStack_264);
    if (iVar2 == 0) {
      iVar2 = FUN_0c0a53f4(iVar1,uStack_2ec,&iStack_2f0);
      if (iVar2 == 0) {
        FUN_0c0a9fa0(2,0x2cb38a40,0x142,0x2cce5350,0x2cb38b3c);
      }
      func_0x0c0c7fc0(&uStack_1f8,0x3e,0x1d0);
      func_0x0c0c7750(&uStack_1f8,iVar1,uStack_2ec);
      func_0x0c0c7ad8(&uStack_1f8,1);
      uStack_1cf = 0xd;
      func_0x0c0c7ae0(&uStack_1f8);
      piVar3 = (int *)(**(code **)(iStack_1f4 + 8))(&uStack_1f8,1,iStack_17c * uStack_188);
      iVar2 = iStack_2f0;
      iVar7 = 0;
      uVar9 = uStack_188;
      uVar6 = uStack_184;
      if (0x16c16c1 < ((uint)(iStack_2f0 * -0x5b05b05b) >> 2 | iStack_2f0 * 0x40000000)) {
        uVar9 = uStack_184;
        uVar6 = uStack_188;
      }
      iVar4 = FUN_0c07eba4(0x20103274,uVar9,uVar6,0x10,0);
      if ((iVar4 != 0) && (FUN_0c07eedc(iVar4,0), uStack_16c < uStack_184)) {
LAB_0c0a5710:
        do {
          while( true ) {
            func_0x0c0c78c0(&uStack_1f8,piVar3,1);
            iVar8 = *piVar3;
            if (iVar2 != 0x5a) break;
            uVar6 = 0;
            if (*(short *)(iVar4 + 6) == 0) {
LAB_0c0a5768:
              iVar7 = iVar7 + 1;
              if (uStack_184 <= uStack_16c) goto LAB_0c0a5776;
            }
            else {
              do {
                FUN_0c0ada18(*(int *)(iVar4 + 0x10) +
                    uVar6 * *(ushort *)(iVar4 + 8) + ((*(ushort *)(iVar4 + 4) - 1) - iVar7) * 4,
                    iVar8,4);
                uVar6 = uVar6 + 1;
                iVar8 = iVar8 + 4;
              } while (uVar6 < *(ushort *)(iVar4 + 6));
              iVar7 = iVar7 + 1;
              if (uStack_184 <= uStack_16c) goto LAB_0c0a5776;
            }
          }
          if (iVar2 == 0xb4) {
            uVar6 = (uint)*(ushort *)(iVar4 + 4);
            if (uVar6 == 0) goto LAB_0c0a5768;
            uVar9 = 0;
            do {
              FUN_0c0ada18(*(int *)(iVar4 + 0x10) +
                  (uint)*(ushort *)(iVar4 + 8) * ((*(ushort *)(iVar4 + 6) - 1) - iVar7) + uVar9 * 4,
                  iVar8 + ((uVar6 - uVar9) + -1) * 4,4);
              uVar6 = (uint)*(ushort *)(iVar4 + 4);
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar6);
            iVar7 = iVar7 + 1;
            if (uStack_184 <= uStack_16c) break;
            goto LAB_0c0a5710;
          }
          if (iVar2 == 0x10e) {
            uVar6 = (uint)*(ushort *)(iVar4 + 6);
            if (uVar6 != 0) {
              uVar9 = 0;
              do {
                FUN_0c0ada18(*(int *)(iVar4 + 0x10) +
                    (uint)*(ushort *)(iVar4 + 8) * ((uVar6 - uVar9) + -1) + iVar7 * 4,iVar8,4);
                uVar6 = (uint)*(ushort *)(iVar4 + 6);
                uVar9 = uVar9 + 1;
                iVar8 = iVar8 + 4;
              } while (uVar9 < uVar6);
            }
            goto LAB_0c0a5768;
          }
          FUN_0c0ada18(iVar7 * (uint)*(ushort *)(iVar4 + 8) + *(int *)(iVar4 + 0x10),iVar8);
          iVar7 = iVar7 + 1;
        } while (uStack_16c < uStack_184);
      }
LAB_0c0a5776:
      func_0x0c0c7950(&uStack_1f8);
      func_0x0c0c7f98(&uStack_1f8);
      FUN_0c0adae4(iVar1);
      uVar5 = FUN_0c07fa80(iVar4,0);
      return uVar5;
    }
    FUN_0c0a9fa0(2,0x2cb38a40,0x132,0x2cce5350,0x2cb38b2c);
    func_0x0c0c7f98(&uStack_1f8);
    FUN_0c0adae4(iVar1);
  }
  return 0;
}


