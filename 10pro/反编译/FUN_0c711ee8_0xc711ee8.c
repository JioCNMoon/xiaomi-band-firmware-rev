// FUN_0c711ee8 @ 0xc711ee8  (thumb)

undefined4
FUN_0c711ee8(int *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6
            ,int param_7,int param_8,int param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1 == (int *)0x0) {
    iVar3 = FUN_0c714708(0x2cc210fc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    FUN_0c6427d0(0x2cc21104);
    return 0xffffffff;
  }
  if (0xb < param_2) {
    iVar3 = FUN_0c714708(0x2cc210fc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    FUN_0c6427d0(0x2cc21124,param_2);
    return 0xffffffff;
  }
  iVar3 = param_4;
  iVar1 = FUN_0c71434c(*param_1);
  if (iVar1 == 0) {
    iVar3 = FUN_0c714708(0x2cc210fc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    FUN_0c6427d0(0x2cc21148);
    return 0xffffffff;
  }
  FUN_0c642828(param_1[1]);
  iVar4 = param_1[4];
  iVar1 = *(int *)(iVar4 + 4);
  iVar7 = *(int *)(iVar1 + 4);
  if (iVar1 != iVar4) {
    do {
      if ((((*(byte *)(iVar1 + 8) == param_2) && (param_4 == *(int *)(iVar1 + 0x10))) &&
          (param_6 == *(int *)(iVar1 + 0x18))) && (param_7 == *(int *)(iVar1 + 0x1c))) {
        iVar4 = FUN_0c130b48(*(undefined4 *)(iVar1 + 0xc),param_3,param_4,*(int *)(iVar1 + 0x1c),
                             iVar3);
        if ((iVar4 == 0) &&
           (iVar1 = FUN_0c130b48(*(undefined4 *)(iVar1 + 0x14),param_5,param_6), iVar1 == 0)) {
          FUN_0c642850(param_1[1]);
          iVar3 = FUN_0c714708(0x2cc210fc);
          if (iVar3 == 0) {
            return 0;
          }
          iVar1 = 0;
          for (iVar3 = *(int *)(param_1[4] + 4); param_1[4] != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
            iVar1 = iVar1 + 1;
          }
          FUN_0c6427d0(0x2cc21170,iVar1,(char)param_1[3]);
          return 0;
        }
        iVar4 = param_1[4];
      }
      bVar8 = iVar4 != iVar7;
      iVar1 = iVar7;
      iVar7 = *(int *)(iVar7 + 4);
    } while (bVar8);
  }
  FUN_0c642850(param_1[1]);
  iVar3 = param_1[4];
  iVar1 = *(int *)(iVar3 + 4);
  if (iVar3 != iVar1) {
    uVar5 = 0;
    do {
      iVar1 = *(int *)(iVar1 + 4);
      uVar5 = uVar5 + 1;
    } while (iVar3 != iVar1);
    if (0x80 < uVar5) {
      iVar3 = FUN_0c714708(0x2cc210fc);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      FUN_0c6427d0(0x2cc211a8);
      return 0xffffffff;
    }
  }
  piVar2 = (int *)FUN_0c5f9cfc(1,0x2c);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2[7] = param_7;
  piVar2[8] = param_7;
  *(char *)(piVar2 + 2) = (char)param_2;
  if (param_4 == 0) {
joined_r0x0c711ffa:
    if (param_6 == 0) {
LAB_0c711f90:
      piVar2[9] = param_8;
      piVar2[10] = param_9;
      FUN_0c642828(param_1[1]);
      piVar6 = (int *)param_1[4];
      *piVar2 = *piVar6;
      piVar2[1] = (int)piVar6;
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar6 = (int)piVar2;
      FUN_0c642850(param_1[1]);
      FUN_0c71948c(*(undefined2 *)(*param_1 + 0xe),0x2cc211cc,1,0);
      return 0;
    }
    iVar3 = hidd_receive_report_cb(param_6);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,param_5,param_6);
      piVar2[6] = param_6;
      goto LAB_0c711f90;
    }
    if (piVar2[3] == 0) goto LAB_0c71207e;
    FUN_0c5f9cf0();
  }
  else {
    iVar3 = hidd_receive_report_cb(param_4);
    piVar2[3] = iVar3;
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,param_3,param_4);
      piVar2[4] = param_4;
      goto joined_r0x0c711ffa;
    }
  }
  if (piVar2[5] != 0) {
    FUN_0c5f9cf0();
  }
LAB_0c71207e:
  FUN_0c5f9cf0(piVar2);
  return 0xffffffff;
}


