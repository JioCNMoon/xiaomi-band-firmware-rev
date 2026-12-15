// FUN_0c57bbdc @ 0xc57bbdc  (thumb)

undefined4
FUN_0c57bbdc(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = param_4 - 1 & 0xff;
  if (uVar8 < 100) {
    if (param_2 == 0) {
      uVar6 = 0xfffffffe;
    }
    else {
      iVar7 = *(int *)(param_2 + 0x28);
      if (iVar7 == 0) {
        uVar6 = 0xfffffffd;
      }
      else {
        uVar3 = FUN_0c570858(param_1,param_3);
        if (uVar3 < 0x30) {
          iVar4 = FUN_0c570804(param_1);
          if (*(int *)(iVar7 + 8) == iVar4) {
            *param_5 = 0;
          }
          else {
            *param_5 = 1;
            (**(code **)(*param_1 + 0x40))(param_1,param_2);
            *(int *)(iVar7 + 8) = iVar4;
          }
          uVar5 = FUN_0c570890(param_1,param_3);
          if (uVar5 < 0x18) {
            uVar1 = (undefined1)param_4;
            *(undefined1 *)(iVar7 + 0x10) = uVar1;
            *(undefined1 *)(iVar7 + 5) = 1;
            *(undefined4 *)(iVar7 + 0xc) = param_3;
            uVar2 = FUN_0c5667bc();
            *(undefined1 *)(iVar7 + 6) = uVar2;
            if ((*(byte *)(iVar7 + 0x12) == 0) || (*(byte *)(iVar7 + 0x12) < param_4)) {
              *(undefined1 *)(iVar7 + 0x12) = uVar1;
            }
            if ((*(byte *)(iVar7 + 0x11) == 0) || (param_4 < *(byte *)(iVar7 + 0x11))) {
              *(undefined1 *)(iVar7 + 0x11) = uVar1;
            }
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
            iVar4 = iVar7 + (uVar3 * 4 + (param_4 >> 5)) * 4;
            *(uint *)(iVar4 + 0x24) = 1 << (param_4 & 0x1f) | *(uint *)(iVar4 + 0x24);
            if (uVar8 < 0x19) {
              iVar7 = iVar7 + uVar5 * 0x10;
              *(int *)(iVar7 + 0x324) = *(int *)(iVar7 + 0x324) + 1;
            }
            else if (param_4 - 0x1a < 0x19) {
              iVar7 = iVar7 + uVar5 * 0x10;
              *(int *)(iVar7 + 0x328) = *(int *)(iVar7 + 0x328) + 1;
            }
            else if (param_4 - 0x33 < 0x1e) {
              iVar7 = iVar7 + uVar5 * 0x10;
              *(int *)(iVar7 + 0x32c) = *(int *)(iVar7 + 0x32c) + 1;
            }
            else {
              iVar7 = iVar7 + uVar5 * 0x10;
              *(int *)(iVar7 + 0x330) = *(int *)(iVar7 + 0x330) + 1;
            }
            uVar6 = 0;
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc3417c,0x2cc34040,uVar5);
            uVar6 = 0xfffffffb;
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc34168,0x2cc34040,uVar3);
          uVar6 = 0xfffffffc;
        }
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


