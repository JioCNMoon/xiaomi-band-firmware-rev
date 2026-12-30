// FUN_0c717ba8 @ 0xc717ba8  (thumb)

void FUN_0c717ba8(int param_1,short *param_2)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  
  if (param_1 == 1) {
    uVar4 = FUN_0c714708(0x2cb3df38);
    if (2 < uVar4) {
      FUN_0c6427d0(0x2cc2356c,*param_2);
    }
    FUN_0c7148e0(*param_2,0);
    for (piVar5 = piRam200e16e0; piVar5 != (int *)0x200e16dc; piVar5 = (int *)piVar5[1]) {
      if (*(short *)((int)piVar5 + 0xe) == *param_2) {
        FUN_0c7202cc(piVar5,param_2 + 1,0);
        FUN_0c7173f0(piVar5);
        FUN_0c713194(piVar5);
        FUN_0c710644(piVar5);
        FUN_0c719b60(piVar5);
        FUN_0c718684(piVar5);
        FUN_0c718838(piVar5);
        FUN_0c719cf4(piVar5);
        FUN_0c719d94(piVar5);
        FUN_0c71ef50(piVar5);
        list_view_destory(piVar5);
        FUN_0c724118(piVar5);
        FUN_0c720618(piVar5);
        iVar7 = *piVar5;
        *(int *)piVar5[1] = iVar7;
        *(int *)(iVar7 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
        aod_alarm_cb(piVar5);
        return;
      }
    }
  }
  else if (param_1 == 2) {
    uVar4 = FUN_0c714708(0x2cb3df38);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc23594,((uint)(ushort)param_2[2] * 0x4e2) / 1000,
                   ((uint)(ushort)param_2[3] * 0x4e2) / 1000,(uint)(ushort)param_2[2] * 0x46);
    }
    FUN_0c7196c0(*param_2,(char)param_2[1],param_2[3],param_2[4],param_2[5]);
  }
  else if (param_1 == 0) {
    uVar4 = FUN_0c714708(0x2cb3df38);
    if (4 < uVar4) {
      FUN_0c6427d0(0x2cc234cc);
    }
    uVar4 = FUN_0c714708(0x2cb3df38);
    if (4 < uVar4) {
      FUN_0c6427f4(0x2cc234f0,param_2 + 1,6);
    }
    uVar4 = FUN_0c714708(0x2cb3df38);
    if (4 < uVar4) {
      FUN_0c6427d0(0x2cc23510,((uint)(ushort)param_2[6] * 0x4e2) / 1000,
                   ((uint)(ushort)param_2[7] * 0x4e2) / 1000,(uint)(ushort)param_2[6] * 0x46);
    }
    uVar4 = FUN_0c714708(0x2cb3df38);
    if (2 < uVar4) {
      FUN_0c6427d0(0x2cc23548,*param_2);
    }
    sVar2 = *param_2;
    for (piVar5 = piRam200e16e0; piVar5 != (int *)0x200e16dc; piVar5 = (int *)piVar5[1]) {
      if (*(short *)((int)piVar5 + 0xe) == sVar2) goto LAB_0c717c04;
    }
    piVar5 = (int *)FUN_0c5f9cfc(1,0x280);
    if (piVar5 != (int *)0x0) {
      *(short *)((int)piVar5 + 0xe) = sVar2;
      *piVar5 = (int)piRam200e16dc;
      piVar5[1] = 0x200e16dc;
      piVar1 = piRam200e16dc + 1;
      piRam200e16dc = piVar5;
      *piVar1 = (int)piVar5;
LAB_0c717c04:
      psVar8 = param_2 + 1;
      func_0x0c4c8db0(piVar5 + 2,psVar8,6);
      *(short *)(piVar5 + 4) = param_2[5];
      FUN_0c717324(piVar5);
      FUN_0c7199fc(piVar5);
      at_cmd(piVar5);
      FUN_0c718670(piVar5);
      FUN_0c718824(piVar5);
      FUN_0c7130ec(piVar5);
      FUN_0c719cf0(piVar5);
      FUN_0c719d90(piVar5);
      FUN_0c71ef10(piVar5);
      FUN_0c720f6c(piVar5);
      FUN_0c7240d8(piVar5);
      FUN_0c72055c(piVar5);
      if ((char)param_2[4] == '\0') {
        iVar7 = piVar5[0x9f];
        if (((*(char *)(iVar7 + 0x17) == '\0') ||
            (iVar6 = FUN_0c130b48(iVar7 + 0x11,psVar8,6), iVar6 != 0)) ||
           (pcRam20139660 == (code *)0x0)) {
          cVar3 = *(char *)(iVar7 + 0x2f);
        }
        else {
          (*pcRam20139660)(*(undefined2 *)(iVar7 + 0x48),&stack0xffffffec);
          cVar3 = *(char *)(iVar7 + 0x2f);
        }
        if (((cVar3 != '\0') && (iVar6 = FUN_0c130b48(iVar7 + 0x29,psVar8,6), iVar6 == 0)) &&
           (pcRam20139660 != (code *)0x0)) {
          (*pcRam20139660)(*(undefined2 *)(iVar7 + 0x48),&stack0xffffffec);
          return;
        }
        return;
      }
    }
  }
  return;
}


