// FUN_0c154eb4 @ 0xc154eb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c154eb4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                      int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  if (((param_4 != -1) || (param_6 != 0)) || (*(uint *)(param_3 + 0x30) <= param_5)) {
LAB_0c154f90:
    uVar5 = FUN_0c154e5c(param_1,param_2,param_5);
    iVar2 = (int)uVar5;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),param_5,param_6);
    if (iVar2 != 0) {
      uVar6 = FUN_0c14ec14(param_1,extraout_r1,param_3,param_4,iVar2);
      FUN_0c14ae90(param_1,iVar2);
      return uVar6;
    }
    return 0x600000000;
  }
  switch(*(undefined2 *)(param_3 + 6)) {
  case 2:
  case 8:
    piVar4 = *(int **)(*(int *)(param_3 + 0x2c) + param_5 * 8);
    uVar1 = *(uint *)(*(int *)(param_3 + 0x2c) + param_5 * 8 + 4);
    if (uVar1 < 0xfffffff5) {
      return CONCAT44(uVar1,piVar4);
    }
    *piVar4 = *piVar4 + 1;
    return CONCAT44(uVar1,piVar4);
  default:
    goto LAB_0c154f90;
  case 0x15:
  case 0x17:
    uVar1 = (uint)*(byte *)(*(int *)(param_3 + 0x2c) + param_5);
    break;
  case 0x16:
    uVar1 = (uint)*(char *)(*(int *)(param_3 + 0x2c) + param_5);
    break;
  case 0x18:
    uVar1 = (uint)*(short *)(*(int *)(param_3 + 0x2c) + param_5 * 2);
    break;
  case 0x19:
    uVar1 = (uint)*(ushort *)(*(int *)(param_3 + 0x2c) + param_5 * 2);
    break;
  case 0x1a:
    uVar1 = *(uint *)(*(int *)(param_3 + 0x2c) + param_5 * 4);
    break;
  case 0x1b:
    uVar1 = *(uint *)(*(int *)(param_3 + 0x2c) + param_5 * 4);
    if ((int)uVar1 < 0) {
      uVar5 = FUN_0c485fe4();
      goto code_r0x0c154f5e;
    }
    break;
  case 0x1c:
    uVar5 = FUN_0c486028(*(undefined4 *)(*(int *)(param_3 + 0x2c) + param_5 * 4));
    goto code_r0x0c154f5e;
  case 0x1d:
    uVar5 = CONCAT44(*(undefined4 *)(*(int *)(param_3 + 0x2c) + param_5 * 8 + 4),
                     *(undefined4 *)(*(int *)(param_3 + 0x2c) + param_5 * 8));
code_r0x0c154f5e:
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar1 = uVar3 & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)((int)uVar5 == 0)) {
      return CONCAT44(_FUN_0c154fdc + uVar3,(int)uVar5);
    }
    return 0xfffffff400000000;
  }
  return (ulonglong)uVar1;
}


