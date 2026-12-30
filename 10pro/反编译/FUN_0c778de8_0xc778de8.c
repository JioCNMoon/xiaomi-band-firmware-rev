// FUN_0c778de8 @ 0xc778de8  (thumb)

void FUN_0c778de8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  piVar5 = piRam2013c484;
  if (*(char *)((int)param_3 + 0x17) != '\0') {
    piVar6 = (int *)*piRam2013c484;
    for (piVar4 = (int *)*piVar6; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[-2]) {
      if (*param_3 == *piVar4) {
        switch(*(char *)((int)param_3 + 0x17)) {
        case '\x01':
          FUN_0c778c34(piVar4);
          break;
        case '\x02':
          if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1e) < 0) {
            piVar4[8] = piVar4[8] | 0x40;
            *(short *)(piVar4 + 9) = (short)param_3[1];
LAB_0c778f22:
            uVar2 = 0xb;
          }
          else {
            *(short *)(piVar4 + 9) = (short)param_3[1];
            if (piVar4[8] << 0x19 < 0) goto LAB_0c778f22;
            uVar2 = 1;
          }
          *(undefined1 *)((int)piVar4 + 0x26) = uVar2;
          iVar7 = *(int *)((int)param_3 + 10);
          piVar4[4] = *(int *)((int)param_3 + 6);
          piVar4[5] = iVar7;
          FUN_0c737668(*piVar5 + 0x1c);
          break;
        case '\x03':
          if (-1 < piVar4[8] << 0x18) {
            piVar4[8] = piVar4[8] | 4;
            piVar6 = (int *)*piVar5;
          }
          iVar7 = piVar6[2];
          if (iVar7 == 0) goto LAB_0c778ede;
          goto LAB_0c778ed8;
        case '\x04':
          iVar7 = *(int *)((int)param_3 + 10);
          piVar4[4] = *(int *)((int)param_3 + 6);
          piVar4[5] = iVar7;
        }
        break;
      }
    }
    goto LAB_0c778e40;
  }
  iVar7 = (int)param_3 + 0xe;
  if (param_2 == 0x65) {
    *(undefined1 *)((int)param_3 + 0x15) = 2;
    iVar1 = FUN_0c735d74(iVar7);
    if (iVar1 == 0) {
      iVar1 = *piRam2013c484;
      piVar5 = (int *)FUN_0c72ac14(0x28);
      FUN_0c72ac34(iVar1,piVar5);
      *(undefined2 *)(piVar5 + 9) = 0xffff;
    }
    else {
      puVar3 = (undefined4 *)*piRam2013c484;
      piVar5 = (int *)*puVar3;
      if (piVar5 != (int *)0x0) {
        do {
          if ((piVar5[3] == iVar1) && (piVar5[8] << 0x18 < 0)) goto LAB_0c778e9a;
          piVar5 = (int *)piVar5[-2];
        } while (piVar5 != (int *)0x0);
        goto LAB_0c778f90;
      }
      piVar5 = (int *)FUN_0c72ac14(0x28);
      FUN_0c72ac34(puVar3,piVar5);
      *(undefined2 *)(piVar5 + 9) = 0xffff;
    }
  }
  else {
    *(undefined1 *)((int)param_3 + 0x15) = 1;
    iVar1 = FUN_0c735d74(iVar7);
    if (iVar1 == 0) {
      iVar1 = *piRam2013c484;
      piVar5 = (int *)FUN_0c72ac14(0x28);
      FUN_0c72ac34(iVar1,piVar5);
      *(undefined2 *)(piVar5 + 9) = 0xffff;
      goto LAB_0c778e9a;
    }
    puVar3 = (undefined4 *)*piRam2013c484;
    piVar5 = (int *)*puVar3;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)FUN_0c72ac14(0x28);
      FUN_0c72ac34(puVar3,piVar5);
      *(undefined2 *)(piVar5 + 9) = 0xffff;
      goto LAB_0c778e9a;
    }
    do {
      if ((piVar5[3] == iVar1) && (-1 < piVar5[8] << 0x18)) goto LAB_0c778e9a;
      piVar5 = (int *)piVar5[-2];
    } while (piVar5 != (int *)0x0);
LAB_0c778f90:
    piVar5 = (int *)FUN_0c72ac14(0x28);
    FUN_0c72ac34(puVar3,piVar5);
    *(undefined2 *)(piVar5 + 9) = 0xffff;
    if (param_2 != 0x65) goto LAB_0c778e9a;
  }
  piVar5[8] = piVar5[8] | 0x80;
LAB_0c778e9a:
  *piVar5 = *param_3;
  iVar7 = FUN_0c735d74(iVar7);
  piVar5[3] = iVar7;
  FUN_0c736274();
  status_init(param_3);
  return;
  while (iVar7 = *(int *)(iVar7 + -8), iVar7 != 0) {
LAB_0c778ed8:
    if (piVar4 == *(int **)(iVar7 + 8)) break;
  }
LAB_0c778ede:
  FUN_0c77807c();
LAB_0c778e40:
  status_init(param_3);
  return;
}


