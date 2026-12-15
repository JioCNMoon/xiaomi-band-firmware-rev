// FUN_0ca2a970 @ 0xca2a970  (thumb)

int FUN_0ca2a970(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x14);
  iVar1 = *piVar4;
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 0x62)) {
    return -0x16;
  }
  if ((*(ushort *)(iVar1 + 0x10) & 0xf) == 3) {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x44))(iVar1,piVar4,param_2);
    if (iVar1 < 0) {
      if (iVar1 != -2) {
        return iVar1;
      }
      return 0;
    }
    goto LAB_0ca2a9e2;
  }
  iVar1 = piVar4[2];
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ecfc(param_2 + 1,iVar1 + 0x24,0x61);
  if (((*(ushort *)(iVar1 + 0x10) & 0xf) == 0xc) && (iVar1 = *(int *)(iVar1 + 0x20), iVar1 == 0)) {
    FUN_0ca3dfe4(0x2ccfa104,0x18c,0);
LAB_0ca2aa76:
    if (*(int *)(iVar1 + 0x14) == 0) goto LAB_0ca2a9b8;
  }
  else {
    *param_2 = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      switch(*(ushort *)(iVar1 + 0x10) & 0xf) {
      case 1:
        *param_2 = 2;
        break;
      case 2:
        *param_2 = 6;
        break;
      case 3:
        *param_2 = 4;
        break;
      case 4:
        *param_2 = 3;
        break;
      case 5:
        *param_2 = 5;
        break;
      case 6:
        *param_2 = 7;
        break;
      case 7:
        *param_2 = 9;
        break;
      case 8:
        *param_2 = 10;
        break;
      case 10:
        *param_2 = 1;
      }
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0ca2aa76;
    }
LAB_0ca2a9b8:
    *param_2 = 4;
  }
  FUN_0ca0f990();
  iVar3 = piVar4[2];
  iVar1 = *(int *)(iVar3 + 4);
  piVar4[2] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  FUN_0ca0f9b8();
  FUN_0ca10174(iVar3);
LAB_0ca2a9e2:
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + 1;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)(0xfffffffe < uVar2);
  return 0x62;
}


