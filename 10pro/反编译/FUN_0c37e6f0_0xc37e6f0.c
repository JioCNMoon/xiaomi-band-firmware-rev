// FUN_0c37e6f0 @ 0xc37e6f0  (thumb)

undefined4
FUN_0c37e6f0(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = param_4 - 1 & 0xff;
  if (uVar9 < 100) {
    if (param_2 == 0) {
      uVar5 = 0xfffffffe;
    }
    else {
      iVar8 = *(int *)(param_2 + 0x28);
      if (iVar8 == 0) {
        uVar5 = 0xfffffffd;
      }
      else {
        uVar2 = FUN_0c3725f0(param_1,param_3);
        if (uVar2 < 0x18) {
          iVar3 = FUN_0c3725a0(param_1);
          if (*(int *)(iVar8 + 8) == iVar3) {
            *param_5 = 0;
          }
          else {
            *param_5 = 1;
            (**(code **)(*param_1 + 0x3c))(param_1,param_2);
            *(int *)(iVar8 + 8) = iVar3;
          }
          uVar4 = FUN_0c372628(param_1,param_3);
          if (uVar4 < 0x18) {
            uVar1 = (undefined1)param_4;
            *(undefined1 *)(iVar8 + 0x10) = uVar1;
            *(undefined4 *)(iVar8 + 0xc) = param_3;
            if ((*(byte *)(iVar8 + 0x12) == 0) || (*(byte *)(iVar8 + 0x12) < param_4)) {
              *(undefined1 *)(iVar8 + 0x12) = uVar1;
            }
            if ((*(byte *)(iVar8 + 0x11) == 0) || (param_4 < *(byte *)(iVar8 + 0x11))) {
              *(undefined1 *)(iVar8 + 0x11) = uVar1;
            }
            iVar3 = *(int *)(iVar8 + 0x14);
            uVar6 = *(int *)(iVar8 + 0x18) + param_4;
            *(uint *)(iVar8 + 0x18) = uVar6;
            uVar7 = param_4;
            if (iVar3 != 0) {
              uVar7 = uVar6 / (iVar3 + 1U) & 0xff;
            }
            *(char *)(iVar8 + 0x13) = (char)uVar7;
            FUN_0c130d20(6,0x2cb74658,0x2cb7450c,uVar7,iVar3,uVar6);
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
            iVar3 = iVar8 + (uVar2 * 4 + (param_4 >> 5)) * 4;
            *(uint *)(iVar3 + 0x2c) = 1 << (param_4 & 0x1f) | *(uint *)(iVar3 + 0x2c);
            if (uVar9 < 0x19) {
              iVar8 = iVar8 + uVar4 * 0x10;
              *(int *)(iVar8 + 0x1ac) = *(int *)(iVar8 + 0x1ac) + 1;
            }
            else if (param_4 - 0x1a < 0x19) {
              iVar8 = iVar8 + uVar4 * 0x10;
              *(int *)(iVar8 + 0x1b0) = *(int *)(iVar8 + 0x1b0) + 1;
            }
            else if (param_4 - 0x33 < 0x1e) {
              iVar8 = iVar8 + uVar4 * 0x10;
              *(int *)(iVar8 + 0x1b4) = *(int *)(iVar8 + 0x1b4) + 1;
            }
            else {
              iVar8 = iVar8 + uVar4 * 0x10;
              *(int *)(iVar8 + 0x1b8) = *(int *)(iVar8 + 0x1b8) + 1;
            }
            uVar5 = 0;
          }
          else {
            FUN_0c130d20(3,0x2cb74640,0x2cb7450c,uVar4);
            uVar5 = 0xfffffffb;
          }
        }
        else {
          FUN_0c130d20(3,0x2cb7462c,0x2cb7450c,uVar2);
          uVar5 = 0xfffffffc;
        }
      }
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


