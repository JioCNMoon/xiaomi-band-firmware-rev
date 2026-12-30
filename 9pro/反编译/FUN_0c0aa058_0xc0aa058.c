// FUN_0c0aa058 @ 0xc0aa058  (thumb)

uint FUN_0c0aa058(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (((param_1[9] == 0) && (param_1[10] == 0)) ||
     (iVar1 = param_1[0x1a], 0x417dU - (iVar1 - param_1[0x18]) < param_2)) {
    return 0xffff8f00;
  }
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar2 = param_1[0x24];
    if (uVar2 == 0) {
LAB_0c0aa0b0:
      if (param_2 <= (uint)param_1[0x22]) goto LAB_0c0aa12e;
      if (param_1[0x22] == 0) {
        if (((code *)param_1[0x17] == (code *)0x0) ||
           (iVar1 = (*(code *)param_1[0x17])(param_1[0x15]), iVar1 != 2)) {
          if ((code *)param_1[10] == (code *)0x0) {
            uVar2 = (*(code *)param_1[9])
                              (param_1[0xb],param_1[0x1a],0x417d - (param_1[0x1a] - param_1[0x18]));
          }
          else {
            uVar2 = (*(code *)param_1[10])();
          }
          if (uVar2 == 0) {
            return 0xffff8d80;
          }
          if (uVar2 != 0xffff9800) {
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            param_1[0x22] = uVar2;
            goto LAB_0c0aa12e;
          }
        }
        ActSlpView(param_1,0);
        iVar1 = *param_1;
        if (param_1[1] == 0x1c) {
          if ((*(char *)(iVar1 + 4) == '\x01') && (param_1[2] == 3)) {
            uVar2 = FUN_0c0b0630(param_1);
            goto LAB_0c0aa168;
          }
        }
        else {
          uVar2 = *(uint *)(param_1[0x10] + 0x284);
          if (uVar2 < *(uint *)(iVar1 + 0xbc)) {
            uVar4 = *(uint *)(iVar1 + 0xb8);
            bVar5 = uVar2 != uVar4;
            if (bVar5) {
              uVar4 = 0x1fc;
            }
            if (bVar5) {
              *(short *)(param_1[0x10] + 0x2c6) = (short)uVar4;
            }
            uVar4 = *(uint *)(param_1[0x10] + 0x284);
            uVar2 = *(uint *)(*param_1 + 0xbc);
            if ((uVar4 <= uVar4 * 2) && (uVar4 << 1 <= uVar2)) {
              uVar2 = uVar4 << 1;
            }
            *(uint *)(param_1[0x10] + 0x284) = uVar2;
            uVar2 = FUN_0c0a9e9c(param_1);
LAB_0c0aa168:
            if (uVar2 == 0) {
              return 0xffff9700;
            }
            return uVar2;
          }
        }
        return 0xffff9800;
      }
    }
    else if (uVar2 <= (uint)param_1[0x22]) {
      iVar3 = param_1[0x22] - uVar2;
      param_1[0x22] = iVar3;
      if (iVar3 != 0) {
        func_0x0c434b28(iVar1,uVar2 + iVar1);
      }
      param_1[0x24] = 0;
      goto LAB_0c0aa0b0;
    }
LAB_0c0aa098:
    uVar2 = 0xffff9400;
  }
  else {
    while ((uint)param_1[0x22] < param_2) {
      uVar2 = param_2 - param_1[0x22];
      if (((code *)param_1[0x17] != (code *)0x0) &&
         (iVar1 = (*(code *)param_1[0x17])(param_1[0x15]), iVar1 == 2)) {
        return 0xffff9800;
      }
      if ((code *)param_1[10] == (code *)0x0) {
        uVar4 = (*(code *)param_1[9])(param_1[0xb],param_1[0x1a] + param_1[0x22],uVar2);
      }
      else {
        uVar4 = (*(code *)param_1[10])
                          (param_1[0xb],param_1[0x1a] + param_1[0x22],uVar2,
                           *(undefined4 *)(*param_1 + 0xb4));
      }
      if (uVar4 == 0) {
        return 0xffff8d80;
      }
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (uVar2 < uVar4) goto LAB_0c0aa098;
      param_1[0x22] = param_1[0x22] + uVar4;
    }
LAB_0c0aa12e:
    uVar2 = 0;
  }
  return uVar2;
}


