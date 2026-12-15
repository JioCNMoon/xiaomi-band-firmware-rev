// FUN_0c254618 @ 0xc254618  (thumb)

int * FUN_0c254618(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (param_4 + 0xb < 0x12) {
    switch(param_4) {
    case 0:
      goto LAB_0c254648;
    case 1:
      uVar4 = 6;
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30);
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34);
      goto LAB_0c254650;
    case 0xfffffff8:
      uVar8 = FUN_0c23c92c(param_1,7,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x38),
                           *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x3c),7);
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      uVar2 = uVar8;
      break;
    case 0xfffffff9:
      uVar8 = FUN_0c23c92c(param_1,5,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28),
                           *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c),5);
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      FUN_0c224d80(param_1,param_3[1] & 0x7fffffff,(int)uVar8,iVar5,0x32);
      uVar2 = CONCAT44(extraout_r1,(int)uVar8);
      break;
    default:
      piVar3 = (int *)FUN_0c226198(param_1,4,0x2cbe2378);
      return piVar3;
    case 0xffffffff:
    case 6:
      if (param_4 < 0xfffffff5) {
        return param_3;
      }
      *param_3 = *param_3 + 1;
      return param_3;
    }
    if (iVar5 == 6) {
      return (int *)uVar2;
    }
    piVar3 = (int *)uVar8;
    iVar5 = *param_3;
    *param_3 = iVar5 + 1;
    if ((int)((ulonglong)uVar8 >> 0x20) == -1) {
      uVar1 = *(ushort *)((int)piVar3 + 6);
      if (uVar1 < 8) {
        if (3 < uVar1) {
LAB_0c254670:
          if ((0xfffffff4 < (uint)piVar3[9]) &&
             (iVar5 = *(int *)piVar3[8] + -1, *(int *)piVar3[8] = iVar5, iVar5 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          }
          piVar3[8] = (int)param_3;
          piVar3[9] = param_4;
          return piVar3;
        }
      }
      else if (uVar1 == 10) goto LAB_0c254670;
    }
    *param_3 = iVar5;
    if (iVar5 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
    }
  }
  else {
LAB_0c254648:
    uVar4 = 4;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20);
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
LAB_0c254650:
    uVar8 = FUN_0c23c92c(param_1,uVar4,uVar6,uVar7,uVar4);
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    if (iVar5 == 6) {
      return piVar3;
    }
    if (iVar5 == -1) {
      uVar1 = *(ushort *)((int)piVar3 + 6);
      if (uVar1 < 8) {
        if (3 < uVar1) goto LAB_0c254670;
      }
      else if (uVar1 == 10) goto LAB_0c254670;
    }
  }
  FUN_0c22687c(param_1,0x2cbe23cc);
  return piVar3;
}


