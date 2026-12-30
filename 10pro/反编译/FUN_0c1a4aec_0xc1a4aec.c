// FUN_0c1a4aec @ 0xc1a4aec  (thumb)

int FUN_0c1a4aec(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  
  if (0x4000 < param_3) {
    return -0x6c00;
  }
  iVar3 = param_3 - 4;
  *(char *)(param_1 + 1) = (char)((uint)iVar3 >> 0x10);
  *(char *)(unaff_r4[0x36] + 2) = (char)((uint)iVar3 >> 8);
  *(char *)(unaff_r4[0x36] + 3) = (char)iVar3;
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    if (0x4000U - unaff_r4[0x38] < 8) {
      return -0x7100;
    }
    func_0x0c4c7d80(unaff_r4[0x36] + 0xc,unaff_r4[0x36] + 4);
    unaff_r4[0x38] = unaff_r4[0x38] + 8;
    if (unaff_r5 != 0) {
      *(ushort *)(unaff_r4[0x36] + 4) =
           (ushort)((*(uint *)(unaff_r4[0x10] + 0x214) & 0xff) << 8) |
           (ushort)(*(uint *)(unaff_r4[0x10] + 0x214) >> 8) & 0xff;
      *(int *)(unaff_r4[0x10] + 0x214) = *(int *)(unaff_r4[0x10] + 0x214) + 1;
      iVar3 = unaff_r4[0x36];
      *(undefined2 *)(iVar3 + 6) = 0;
      *(undefined1 *)(iVar3 + 8) = 0;
      iVar3 = unaff_r4[0x36];
      *(undefined2 *)(iVar3 + 9) = *(undefined2 *)(iVar3 + 1);
      *(undefined1 *)(iVar3 + 0xb) = *(undefined1 *)(iVar3 + 3);
      goto LAB_0c1a4b14;
    }
    *(undefined1 *)(unaff_r4[0x36] + 4) = 0;
    *(undefined1 *)(unaff_r4[0x36] + 5) = 0;
    iVar3 = unaff_r4[0x36];
    *(undefined2 *)(iVar3 + 6) = 0;
    *(undefined1 *)(iVar3 + 8) = 0;
    iVar3 = unaff_r4[0x36];
    *(undefined2 *)(iVar3 + 9) = *(undefined2 *)(iVar3 + 1);
    *(undefined1 *)(iVar3 + 0xb) = *(undefined1 *)(iVar3 + 3);
    if ((*(char *)(*unaff_r4 + 5) != '\x01') || (iVar3 = unaff_r4[0x37], iVar3 == 0x16))
    goto LAB_0c1a4ad8;
LAB_0c1a4bd6:
    piVar1 = (int *)async_complete_screen_state_change(1,0x10);
    if (piVar1 != (int *)0x0) {
      iVar4 = unaff_r4[0x38];
      iVar2 = async_complete_screen_state_change(1,iVar4);
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        func_0x0c4c8db0(iVar2,unaff_r4[0x36],iVar4);
        iVar2 = unaff_r4[0x10];
        piVar1[1] = iVar4;
        *(char *)(piVar1 + 2) = (char)iVar3;
        piVar1[3] = 0;
        iVar3 = *(int *)(iVar2 + 0x220);
        if (iVar3 == 0) {
          *(int **)(iVar2 + 0x220) = piVar1;
        }
        else {
          do {
            iVar2 = iVar3;
            iVar3 = *(int *)(iVar2 + 0xc);
          } while (iVar3 != 0);
          *(int **)(iVar2 + 0xc) = piVar1;
        }
        return 0;
      }
      aod_alarm_cb(piVar1);
    }
    iVar3 = -0x7f00;
  }
  else {
    if (unaff_r5 != 0) {
LAB_0c1a4b14:
      iVar3 = (**(code **)(unaff_r4[0x10] + 0x10))();
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(char *)(*unaff_r4 + 5) == '\x01') {
        iVar3 = unaff_r4[0x37];
        goto LAB_0c1a4bd6;
      }
    }
LAB_0c1a4ad8:
    iVar3 = FUN_0c1a2b64();
  }
  return iVar3;
}


