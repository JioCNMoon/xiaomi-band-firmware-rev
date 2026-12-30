// FUN_0c26b9c0 @ 0xc26b9c0  (thumb)

int FUN_0c26b9c0(int *param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  *(int *)(iVar4 + 0x14) = param_2;
  if (param_2 == 0) {
    iVar3 = (**(code **)(*(int *)param_1[1] + 0x10))();
    if ((iVar3 != 0) || (*param_4 == '\0')) goto LAB_0c26ba24;
LAB_0c26ba4c:
    *param_4 = '\0';
    iVar1 = param_1[2];
    iVar3 = param_1[3];
    if (*param_1 == 0x200c9bf4) {
      iStack_3c = *(int *)(iVar3 + 0x98);
      iStack_44 = *(int *)(iVar3 + 0x9c);
      uStack_40 = *(undefined4 *)(iVar3 + 0xa0);
    }
    else {
      iStack_3c = *(int *)(iVar3 + 0x50);
      iStack_44 = *(int *)(iVar3 + 0x54);
      uStack_40 = *(undefined4 *)(iVar3 + 0x300);
    }
    if ((iStack_3c != 0) &&
       ((iVar3 = *(int *)(iVar1 + 4), iVar3 == 0 || (iVar2 = func_0x0c4c9518(), iVar2 != 0)))) {
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar3 != iVar2) {
        (*pcRam200c9aec)();
        iVar2 = *(int *)(iVar1 + 4);
      }
      (*pcRam200c9aec)(iVar2);
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar3 = (*pcRam200c9ae4)(iStack_3c);
      *(int *)(iVar1 + 4) = iVar3;
      if (iVar3 == 0) {
        iVar4 = *(int *)(iVar1 + 8);
        if (iVar4 != 0) {
          (*pcRam200c9aec)();
          iVar4 = *(int *)(iVar1 + 4);
        }
LAB_0c26bc10:
        (*pcRam200c9aec)(iVar4);
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        iVar3 = 0x1b;
        iVar1 = 0x1b;
        if (param_2 == 0) goto LAB_0c26ba24;
        goto LAB_0c26ba14;
      }
      if ((iStack_44 == 0) || (iVar2 = func_0x0c4c9518(iStack_3c), iVar2 == 0)) {
        *(int *)(iVar1 + 8) = iVar3;
      }
      else {
        iVar3 = (*pcRam200c9ae4)(iStack_44);
        *(int *)(iVar1 + 8) = iVar3;
        if (iVar3 == 0) {
          iVar4 = *(int *)(iVar1 + 4);
          if (iVar4 != 0) {
            (*pcRam200c9aec)();
            iVar4 = *(int *)(iVar1 + 4);
          }
          goto LAB_0c26bc10;
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x28) = uStack_40;
    if (param_3 == 0) {
      if (*(byte *)(param_2 + 0x3cc) < 8) {
        if (((*(uint *)(param_2 + 0x3c8) & 0xfffeffff) == 0) ||
           ((uint)*(byte *)(param_2 + 0x3cc) <= *(uint *)(param_2 + 0x3c8) >> 0x10)) {
          iVar1 = (**(code **)(iRam200c9c74 + 0x34))(param_1,param_2,param_4);
          if (iVar1 == 0) {
            if (*param_4 != '\0') {
              *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
              wxpay_bind_success(&uStack_38);
              *(undefined4 *)(iVar4 + 0x18) = uStack_38;
              *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
              *(undefined4 *)(iVar4 + 0x20) = uStack_30;
              *(undefined4 *)(iVar4 + 0x24) = uStack_2c;
            }
            goto LAB_0c26ba10;
          }
          goto LAB_0c26ba14;
        }
        FUN_0c23f74c(param_2,0x2cb47a0c);
      }
      else {
        FUN_0c23f74c(param_2,0x2cb479d0);
      }
    }
    else if (*(byte *)(param_2 + 0x3cc) < 8) {
      if (((*(uint *)(param_2 + 0x3c8) & 0xfffeffff) == 0) ||
         ((uint)*(byte *)(param_2 + 0x3cc) <= *(uint *)(param_2 + 0x3c8) >> 0x10)) {
        *(undefined1 *)param_1[2] = 1;
        iVar1 = (**(code **)(iRam200c9c74 + 0x30))(param_1,param_2);
        *param_4 = iVar1 == 0;
        if (iVar1 == 0) {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
          wxpay_bind_success(&uStack_38);
          *(undefined4 *)(iVar4 + 0x18) = uStack_38;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
          *(undefined4 *)(iVar4 + 0x20) = uStack_30;
          *(undefined4 *)(iVar4 + 0x24) = uStack_2c;
        }
        goto LAB_0c26ba14;
      }
      FUN_0c23f74c(param_2,0x2cb47a0c);
      *param_4 = '\0';
    }
    else {
      FUN_0c23f74c(param_2,0x2cb479d0);
      *param_4 = '\0';
    }
    iVar1 = 0x23;
  }
  else {
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb479c0);
    }
    iVar1 = (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (*param_4 != '\0') goto LAB_0c26ba4c;
LAB_0c26ba10:
      iVar1 = 0;
    }
  }
LAB_0c26ba14:
  iVar3 = iVar1;
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb47a44,iVar3,*param_4);
  }
LAB_0c26ba24:
  *(undefined4 *)(param_1[2] + 0x14) = uVar5;
  return iVar3;
}


