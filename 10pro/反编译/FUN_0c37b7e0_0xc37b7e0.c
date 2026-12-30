// FUN_0c37b7e0 @ 0xc37b7e0  (thumb)

undefined4
FUN_0c37b7e0(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_4 - 1 < 100) {
    if (param_2 == 0) {
      uVar4 = 0xfffffffe;
    }
    else {
      iVar6 = *(int *)(param_2 + 0x28);
      if (iVar6 == 0) {
        uVar4 = 0xfffffffd;
      }
      else {
        uVar2 = FUN_0c372660(param_1,param_3,param_3,param_4 - 1,param_4);
        if (uVar2 < 0x30) {
          iVar3 = FUN_0c3725a0(param_1);
          if (*(int *)(iVar6 + 8) == iVar3) {
            *param_5 = 0;
          }
          else {
            *param_5 = 1;
            (**(code **)(*param_1 + 0x3c))(param_1,param_2);
            *(int *)(iVar6 + 8) = iVar3;
          }
          uVar1 = (undefined1)param_4;
          *(undefined1 *)(iVar6 + 0x10) = uVar1;
          *(undefined4 *)(iVar6 + 0xc) = param_3;
          if ((*(byte *)(iVar6 + 0x12) == 0) || (*(byte *)(iVar6 + 0x12) < param_4)) {
            *(undefined1 *)(iVar6 + 0x12) = uVar1;
          }
          if ((*(byte *)(iVar6 + 0x11) == 0) || (param_4 < *(byte *)(iVar6 + 0x11))) {
            *(undefined1 *)(iVar6 + 0x11) = uVar1;
          }
          iVar3 = *(int *)(iVar6 + 0x14);
          uVar5 = param_4;
          if (iVar3 != 0) {
            uVar5 = (iVar3 * (uint)*(byte *)(iVar6 + 0x13) + param_4) / (iVar3 + 1U) & 0xff;
          }
          uVar4 = 0;
          *(char *)(iVar6 + 0x13) = (char)uVar5;
          *(uint *)(iVar6 + 0x14) = iVar3 + 1U;
          iVar6 = iVar6 + (uVar2 * 4 + (param_4 >> 5)) * 4;
          *(uint *)(iVar6 + 0x28) = 1 << (param_4 & 0x1f) | *(uint *)(iVar6 + 0x28);
        }
        else {
          FUN_0c130d20(3,0x2cb739f0,0x2cb73764,uVar2);
          uVar4 = 0xfffffffc;
        }
      }
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


