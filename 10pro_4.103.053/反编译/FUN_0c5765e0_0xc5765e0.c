// FUN_0c5765e0 @ 0xc5765e0  (thumb)

undefined4
FUN_0c5765e0(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_4 - 1 < 100) {
    if (param_2 == 0) {
      uVar5 = 0xfffffffe;
    }
    else {
      iVar6 = *(int *)(param_2 + 0x28);
      if (iVar6 == 0) {
        uVar5 = 0xfffffffd;
      }
      else {
        uVar3 = FUN_0c570858(param_1,param_3);
        if (uVar3 < 0x30) {
          iVar4 = FUN_0c570804(param_1);
          if (*(int *)(iVar6 + 8) == iVar4) {
            *param_5 = 0;
          }
          else {
            *param_5 = 1;
            (**(code **)(*param_1 + 0x40))(param_1,param_2);
            *(int *)(iVar6 + 8) = iVar4;
          }
          uVar1 = (undefined1)param_4;
          *(undefined1 *)(iVar6 + 0x10) = uVar1;
          *(undefined1 *)(iVar6 + 5) = 1;
          *(undefined4 *)(iVar6 + 0xc) = param_3;
          uVar2 = FUN_0c5667bc();
          *(undefined1 *)(iVar6 + 6) = uVar2;
          if ((*(byte *)(iVar6 + 0x12) == 0) || (*(byte *)(iVar6 + 0x12) < param_4)) {
            *(undefined1 *)(iVar6 + 0x12) = uVar1;
          }
          if ((*(byte *)(iVar6 + 0x11) == 0) || (param_4 < *(byte *)(iVar6 + 0x11))) {
            *(undefined1 *)(iVar6 + 0x11) = uVar1;
          }
          uVar5 = 0;
          *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + 1;
          iVar6 = iVar6 + ((param_4 >> 5) + uVar3 * 4) * 4;
          *(uint *)(iVar6 + 0x28) = 1 << (param_4 & 0x1f) | *(uint *)(iVar6 + 0x28);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc32fe0,0x2cc32d6c,uVar3);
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


