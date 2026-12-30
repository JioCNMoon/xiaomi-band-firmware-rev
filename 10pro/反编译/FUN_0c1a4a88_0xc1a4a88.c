// FUN_0c1a4a88 @ 0xc1a4a88  (thumb)

int FUN_0c1a4a88(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  param_1[0x37] = param_2;
  param_1[0x38] = param_4;
  *(char *)param_1[0x36] = (char)param_4;
  iVar5 = param_1[0x37];
  pcVar2 = (char *)param_1[0x36];
  param_1[1] = param_1[1] + 1;
  uVar6 = param_1[0x38];
  cVar1 = *pcVar2;
  if (iVar5 == 0x16) {
    if (cVar1 != '\0') goto LAB_0c1a4ab8;
    if (*(char *)(*param_1 + 5) == '\x01') {
      if ((param_1[0x10] != 0) && (*(char *)(param_1[0x10] + 9) == '\x01')) {
        return -0x6c00;
      }
      if (0x4000 < uVar6) {
        return -0x6c00;
      }
      goto LAB_0c1a4af4;
    }
    if (0x4000 < uVar6) {
      return -0x6c00;
    }
    iVar5 = uVar6 - 4;
    pcVar2[1] = (char)((uint)iVar5 >> 0x10);
    *(char *)(param_1[0x36] + 2) = (char)((uint)iVar5 >> 8);
    *(char *)(param_1[0x36] + 3) = (char)iVar5;
    if (*(char *)(*param_1 + 5) != '\x01') goto LAB_0c1a4ad8;
LAB_0c1a4b66:
    if (0x4000U - param_1[0x38] < 8) {
      return -0x7100;
    }
    func_0x0c4c7d80(param_1[0x36] + 0xc,param_1[0x36] + 4);
    param_1[0x38] = param_1[0x38] + 8;
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1[0x36] + 4) = 0;
      *(undefined1 *)(param_1[0x36] + 5) = 0;
      iVar5 = param_1[0x36];
      *(undefined2 *)(iVar5 + 6) = 0;
      *(undefined1 *)(iVar5 + 8) = 0;
      iVar5 = param_1[0x36];
      *(undefined2 *)(iVar5 + 9) = *(undefined2 *)(iVar5 + 1);
      *(undefined1 *)(iVar5 + 0xb) = *(undefined1 *)(iVar5 + 3);
      if ((*(char *)(*param_1 + 5) == '\x01') && (iVar5 = param_1[0x37], iVar5 != 0x16))
      goto LAB_0c1a4bd6;
      goto LAB_0c1a4ad8;
    }
    *(ushort *)(param_1[0x36] + 4) =
         (ushort)((*(uint *)(param_1[0x10] + 0x214) & 0xff) << 8) |
         (ushort)(*(uint *)(param_1[0x10] + 0x214) >> 8) & 0xff;
    *(int *)(param_1[0x10] + 0x214) = *(int *)(param_1[0x10] + 0x214) + 1;
    iVar5 = param_1[0x36];
    *(undefined2 *)(iVar5 + 6) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
    iVar5 = param_1[0x36];
    *(undefined2 *)(iVar5 + 9) = *(undefined2 *)(iVar5 + 1);
    *(undefined1 *)(iVar5 + 0xb) = *(undefined1 *)(iVar5 + 3);
  }
  else {
    if (iVar5 != 0x14) {
      return -0x6c00;
    }
LAB_0c1a4ab8:
    if (param_1[0x10] == 0) {
      return -0x6c00;
    }
    if (*(char *)(*param_1 + 5) == '\x01') {
      if (*(char *)(param_1[0x10] + 9) == '\x01') {
        return -0x6c00;
      }
      if (0x4000 < uVar6) {
        return -0x6c00;
      }
      if (iVar5 != 0x16) {
        iVar5 = 0x14;
        goto LAB_0c1a4bd6;
      }
    }
    else {
      if (0x4000 < uVar6) {
        return -0x6c00;
      }
      if (iVar5 != 0x16) goto LAB_0c1a4ad8;
    }
LAB_0c1a4af4:
    iVar5 = uVar6 - 4;
    pcVar2[1] = (char)((uint)iVar5 >> 0x10);
    *(char *)(param_1[0x36] + 2) = (char)((uint)iVar5 >> 8);
    *(char *)(param_1[0x36] + 3) = (char)iVar5;
    if (*(char *)(*param_1 + 5) == '\x01') goto LAB_0c1a4b66;
    if (cVar1 == '\0') goto LAB_0c1a4ad8;
  }
  iVar5 = (**(code **)(param_1[0x10] + 0x10))(param_1,param_1[0x36],param_1[0x38]);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar5 = param_1[0x37];
LAB_0c1a4bd6:
    piVar3 = (int *)async_complete_screen_state_change(1,0x10);
    if (piVar3 != (int *)0x0) {
      iVar7 = param_1[0x38];
      iVar4 = async_complete_screen_state_change(1,iVar7);
      *piVar3 = iVar4;
      if (iVar4 != 0) {
        func_0x0c4c8db0(iVar4,param_1[0x36],iVar7);
        iVar4 = param_1[0x10];
        piVar3[1] = iVar7;
        *(char *)(piVar3 + 2) = (char)iVar5;
        piVar3[3] = 0;
        iVar5 = *(int *)(iVar4 + 0x220);
        if (iVar5 == 0) {
          *(int **)(iVar4 + 0x220) = piVar3;
        }
        else {
          do {
            iVar4 = iVar5;
            iVar5 = *(int *)(iVar4 + 0xc);
          } while (iVar5 != 0);
          *(int **)(iVar4 + 0xc) = piVar3;
        }
        return 0;
      }
      aod_alarm_cb(piVar3);
    }
    return -0x7f00;
  }
LAB_0c1a4ad8:
  iVar5 = FUN_0c1a2b64(param_1,1);
  return iVar5;
}


