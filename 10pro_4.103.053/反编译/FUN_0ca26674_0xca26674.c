// FUN_0ca26674 @ 0xca26674  (thumb)

int FUN_0ca26674(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  
  if (((param_1 == (uint *)0x0) || (uVar5 = param_1[4], uVar5 == 0)) || (param_2 == (uint *)0x0)) {
    return -9;
  }
  if (param_1 == param_2) {
    return 0;
  }
  FUN_0ca0f9e0(uVar5);
  iVar1 = FUN_0ca265b8(param_2);
  if (-1 < iVar1) {
    uVar3 = *param_1;
    param_2[5] = 0;
    *param_2 = uVar3;
    uVar2 = param_1[3];
    param_2[2] = param_1[2];
    param_2[3] = uVar2;
    param_2[4] = uVar5;
    if (*(int *)(uVar5 + 0x14) == 0) {
      return iVar1;
    }
    if ((*(ushort *)(uVar5 + 0x10) & 0xf) == 3) {
      pcVar4 = *(code **)(*(int *)(uVar5 + 0x14) + 0x30);
      if (pcVar4 == (code *)0x0) {
        return iVar1;
      }
      iVar1 = (*pcVar4)(param_1,param_2);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    else {
      param_2[5] = param_1[5];
      *param_2 = uVar3 | 0x40;
      if (((code *)**(undefined4 **)(uVar5 + 0x14) == (code *)0x0) ||
         (iVar1 = (*(code *)**(undefined4 **)(uVar5 + 0x14))(param_2), -1 < iVar1)) {
        if ((*param_1 & 0x40) != 0) {
          return iVar1;
        }
        iVar1 = FUN_0ca279bc(param_2,0x30a);
        if (-1 < iVar1) {
          return iVar1;
        }
        pcVar4 = *(code **)(*(int *)(uVar5 + 0x14) + 4);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(param_2);
        }
      }
    }
  }
  FUN_0ca10174(uVar5);
  return iVar1;
}


