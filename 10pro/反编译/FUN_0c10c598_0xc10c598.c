// FUN_0c10c598 @ 0xc10c598  (thumb)

int FUN_0c10c598(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  int iStack_40;
  uint uStack_3c;
  int *piStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (unaff_r4 = param_2, param_2 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb26e4c,0x8e5,0);
    goto LAB_0c10c6ec;
  }
  unaff_r5 = *(int **)(param_1 + 0x18);
  if ((unaff_r5 == (int *)0x0) || (*unaff_r5 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x8ea,0);
    goto LAB_0c10c70c;
  }
  unaff_r8 = unaff_r5 + 2;
  iVar2 = FUN_0c126a80(unaff_r8);
  if (-1 < iVar2) {
    unaff_r9 = *unaff_r5;
    unaff_r5 = (int *)0x0;
    uStack_3c = *(int *)(unaff_r9 + 0x14) + (uint)*(ushort *)(unaff_r9 + 0x20) * -8;
    uStack_30 = uStack_3c >> 3;
    iStack_40 = *(int *)(unaff_r9 + 0x14) + 0x44;
    uVar7 = CONCAT44(iStack_40,uStack_3c);
    iStack_2c = 0;
    piStack_38 = (int *)0x0;
    iStack_34 = 0;
    uVar3 = uStack_30;
    piVar4 = unaff_r5;
    unaff_r6 = 0;
    iVar2 = 0;
    if (*(ushort *)(unaff_r9 + 0x20) != 0) {
      do {
        unaff_r10 = (int)unaff_r5 << 3;
        unaff_r6 = *(int *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r5 * 8);
        iVar2 = FUN_0c126a80(unaff_r6);
        if (iVar2 < 0) {
          return -0x7d;
        }
        *(char *)(unaff_r6 + 0x19) = *(char *)(unaff_r6 + 0x19) + '\x01';
        unaff_r4 = param_2;
        if (*(char *)(unaff_r6 + 0x18) == '\0') {
LAB_0c10c6ec:
          iVar2 = FUN_0c10bffc(unaff_r6,&UNK_0c1caf69,&iStack_40);
          param_2 = unaff_r4;
          if (iVar2 < 0) {
            return -0x7d;
          }
        }
        if (unaff_r5 < (int *)(uint)*(ushort *)(unaff_r9 + 0x20)) {
          unaff_r11 = *(uint *)(*(int *)(unaff_r9 + 0x24) + unaff_r10);
          if (unaff_r11 != 0) {
            iVar2 = func_0x0c4c85b0(*(undefined4 *)(*(int *)(unaff_r9 + 0x24) + unaff_r10 + 4));
            unaff_r10 = *(int *)(unaff_r11 + 0x14);
            iVar2 = iStack_40 + unaff_r10 + iVar2;
            uVar7 = CONCAT44(iVar2,uStack_3c);
            if (*(char *)(unaff_r11 + 0x18) == '\x01') goto LAB_0c10c718;
            uVar3 = unaff_r10 + (uint)*(ushort *)(unaff_r11 + 0x20) * -8;
            uStack_3c = uStack_3c + uVar3;
            uVar3 = uVar3 >> 3;
            bVar6 = CARRY4(uStack_30,uVar3);
            uStack_30 = uStack_30 + uVar3;
            iStack_40 = iVar2 + 0x29;
            iStack_2c = iStack_2c + (uint)bVar6;
            goto LAB_0c10c66e;
          }
LAB_0c10c764:
          iVar2 = 0xc10c771;
          uVar7 = FUN_0c124180(0x2cb26e4c,0x48b);
          uVar3 = unaff_r11;
          piVar4 = unaff_r5;
          break;
        }
LAB_0c10c70c:
        uVar7 = FUN_0c124180(0x2cb26e4c,0x486,0);
LAB_0c10c718:
        bVar6 = (int *)0xfffffffe < piStack_38;
        piStack_38 = (int *)((int)piStack_38 + 1);
        iStack_34 = iStack_34 + (uint)bVar6;
        uStack_3c = (unaff_r10 + (int)uVar7) - *(int *)(unaff_r11 + 0x24);
        iStack_40 = (int)((ulonglong)uVar7 >> 0x20) + 0x2d;
LAB_0c10c66e:
        cVar1 = *(char *)(unaff_r6 + 0x19);
        if (cVar1 == '\0') {
          FUN_0c124180(0x2cb26e4c,0x163);
          goto LAB_0c10c764;
        }
        if (((*(char *)(unaff_r6 + 0x18) == '\x01') && (cVar1 == '\x01')) &&
           ((int)((uint)*(byte *)(unaff_r6 + 0x20) << 0x1f) < 0)) {
          FUN_0c126ba0(unaff_r6);
          FUN_0c126a00(unaff_r6);
          aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x28));
          aod_alarm_cb(unaff_r6);
        }
        else {
          *(char *)(unaff_r6 + 0x19) = cVar1 + -1;
          FUN_0c126ba0(unaff_r6);
        }
        uVar7 = CONCAT44(iStack_40,uStack_3c);
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        uVar3 = uStack_30;
        piVar4 = piStack_38;
        unaff_r6 = iStack_34;
        iVar2 = iStack_2c;
      } while (unaff_r5 < (int *)(uint)*(ushort *)(unaff_r9 + 0x20));
    }
    param_2[10] = piVar4;
    param_2[0xb] = unaff_r6;
    uVar5 = (int)uVar7 + 0x1ffU >> 9;
    param_2[6] = uVar5;
    param_2[8] = uVar5;
    param_2[0xc] = uVar3;
    param_2[0xd] = iVar2;
    param_2[2] = 0x200;
    param_2[4] = (int)((ulonglong)uVar7 >> 0x20) + 0x1ffU >> 9;
    *param_2 = 0x1021994;
    param_2[1] = 0x60;
    param_2[5] = 0;
    param_2[7] = 0;
    param_2[9] = 0;
    FUN_0c126ba0(unaff_r8);
    iVar2 = 0;
  }
  return iVar2;
}


