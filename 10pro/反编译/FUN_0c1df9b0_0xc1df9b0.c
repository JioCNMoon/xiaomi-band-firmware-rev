// FUN_0c1df9b0 @ 0xc1df9b0  (thumb)

undefined4
FUN_0c1df9b0(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,uint param_6,
            int *param_7,uint param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = CONCAT44(param_8,param_7);
  if ((param_4 != -1) || (param_6 != 0)) {
    iVar1 = FUN_0c1bea80(param_1,param_7,param_5);
    if ((0xfffffff4 < param_6) && (iVar4 = *param_5, *param_5 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_7,param_5);
    }
    goto LAB_0c1dfadc;
  }
  switch(*(undefined2 *)(param_3 + 6)) {
  case 2:
    if (param_5 < *(int **)(param_3 + 0x28)) {
code_r0x0c1dfbac:
      iVar1 = *(int *)(param_3 + 0x24);
      iVar4 = iVar1 + (int)param_5 * 8;
      uVar5 = *(uint *)(iVar4 + 4);
      piVar3 = *(int **)(iVar1 + (int)param_5 * 8);
      *(int **)(iVar1 + (int)param_5 * 8) = param_7;
      *(uint *)(iVar4 + 4) = param_8;
      if ((0xfffffff4 < uVar5) && (iVar1 = *piVar3 + -1, *piVar3 = iVar1, iVar1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      }
      return 1;
    }
    if ((*(int **)(param_3 + 0x28) == param_5) && ((*(byte *)(param_3 + 5) & 9) == 9)) {
      iVar1 = *(int *)(*(int *)(param_3 + 0x10) + 0x2c);
      do {
        if (iVar1 == 0) {
          uVar2 = FUN_0c1cfebc(param_1,param_3,param_7,param_8,param_9);
          return uVar2;
        }
        if (*(short *)(iVar1 + 6) == 2) {
          if (-1 < (int)((uint)*(byte *)(iVar1 + 5) << 0x1c)) break;
        }
        else if ((*(short *)(iVar1 + 6) != 1) || (*(char *)(*(int *)(iVar1 + 0x10) + 0x11) != '\0'))
        break;
        iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + 0x2c);
      } while( true );
    }
  default:
LAB_0c1dfacc:
    iVar1 = FUN_0c1bea80(param_1,param_7,param_5,0);
LAB_0c1dfadc:
    if (iVar1 == 0) {
      if ((0xfffffff4 < param_8) && (iVar1 = *param_7, *param_7 = iVar1 + -1, iVar1 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_7,param_7,param_8);
      }
      return 0xffffffff;
    }
    uVar2 = FUN_0c1df45c(param_1,param_7,param_3,param_4,iVar1);
    if (iVar1 < 0xd4) {
      return uVar2;
    }
    FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar1);
    return uVar2;
  case 8:
    if (param_5 < *(int **)(param_3 + 0x28)) goto code_r0x0c1dfbac;
    goto LAB_0c1dfacc;
  case 0x15:
    while( true ) {
      iVar1 = (int)(uVar7 >> 0x20);
      uVar2 = (undefined4)uVar7;
      if (0x11 < iVar1 + 0xbU) break;
      if (uVar7 < 0x400000000) {
        uStack_34 = UnsignedSaturate(uVar2,8);
        UnsignedDoesSaturate(uVar2,8);
        goto code_r0x0c1dfa7e;
      }
      uVar7 = FUN_0c1c4fdc(param_1,uVar2,uVar2,iVar1);
      if ((int)(uVar7 >> 0x20) == 6) {
        return 0xffffffff;
      }
    }
    iVar1 = iVar1 + 0x7ff8000c;
    iVar4 = FUN_0c67e3e0(uVar2,iVar1,uVar2);
    uStack_34 = 0;
    if ((iVar4 == 0) && (iVar4 = FUN_0c67e390(uVar2,iVar1,0,0), iVar4 == 0)) {
      iVar1 = FUN_0c67e3cc(uVar2,iVar1,0,0x406fe000);
      if (iVar1 == 0) {
        uStack_34 = FUN_0c685410(uVar2);
      }
      else {
        uStack_34 = 0xff;
      }
    }
code_r0x0c1dfa7e:
    if (param_5 < *(int **)(param_3 + 0x28)) {
      *(char *)(*(int *)(param_3 + 0x24) + (int)param_5) = (char)uStack_34;
      return 1;
    }
    break;
  case 0x16:
  case 0x17:
    iVar1 = FUN_0c1c5414(param_1,&uStack_34,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(int **)(param_3 + 0x28)) {
      *(char *)(*(int *)(param_3 + 0x24) + (int)param_5) = (char)uStack_34;
      return 1;
    }
    break;
  case 0x18:
  case 0x19:
    iVar1 = FUN_0c1c5414(param_1,&uStack_34,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(int **)(param_3 + 0x28)) {
      *(short *)(*(int *)(param_3 + 0x24) + (int)param_5 * 2) = (short)uStack_34;
      return 1;
    }
    break;
  case 0x1a:
  case 0x1b:
    iVar1 = FUN_0c1c5414(param_1,&uStack_34,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(int **)(param_3 + 0x28)) {
      *(undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 4) = uStack_34;
      return 1;
    }
    break;
  case 0x1c:
    iVar1 = FUN_0c1c5398(param_1,&uStack_30,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(int **)(param_3 + 0x28)) {
      uVar2 = FUN_0c67e49c(uStack_30,uStack_2c);
      *(undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 4) = uVar2;
      return 1;
    }
    break;
  case 0x1d:
    iVar1 = FUN_0c1c5398(param_1,&uStack_30,param_7,param_8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_5 < *(int **)(param_3 + 0x28)) {
      puVar6 = (undefined4 *)(*(int *)(param_3 + 0x24) + (int)param_5 * 8);
      *puVar6 = uStack_30;
      puVar6[1] = uStack_2c;
      return 1;
    }
  }
  uVar2 = FUN_0c1c9d70(param_1,param_9,0x2cb3b62c);
  return uVar2;
}


