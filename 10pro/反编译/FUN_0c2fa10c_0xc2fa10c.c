// FUN_0c2fa10c @ 0xc2fa10c  (thumb)

void FUN_0c2fa10c(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  char acStack_2c [2];
  undefined2 uStack_2a;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  piVar7 = (int *)*param_1;
  if (piVar7 == (int *)0x0) {
    uVar3 = 1;
    piVar2 = piRam00000008;
LAB_0c2fa2ac:
    pcVar5 = *(code **)(piVar7[9] + 8);
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar7;
    }
LAB_0c2fa158:
    (*pcVar5)(piVar2,uVar3);
  }
  else {
    if (cRam20103df4 == '\x02') {
      uVar3 = 3;
      piVar2 = (int *)piVar7[2];
      goto LAB_0c2fa2ac;
    }
    if (iRam20103db8 != 0) {
      piVar2 = (int *)piVar7[2];
      if (piVar2 == (int *)0x0) {
        if (piVar7[9] != *(int *)(iRam20103db8 + 0x24)) goto LAB_0c2fa13c;
        uVar3 = 4;
        pcVar5 = *(code **)(piVar7[9] + 8);
        piVar2 = piVar7;
      }
      else {
        if (*(int **)(iRam20103db8 + 8) != piVar2) {
LAB_0c2fa13c:
          if (iRam20103dbc != 0) goto joined_r0x0c2fa146;
          iVar6 = 1;
          goto LAB_0c2fa1ba;
        }
LAB_0c2fa17c:
        uVar3 = 4;
        pcVar5 = *(code **)(piVar7[9] + 8);
      }
      goto LAB_0c2fa158;
    }
    iVar6 = iRam20103dbc;
    if (iRam20103dbc != 0) {
      piVar2 = (int *)piVar7[2];
joined_r0x0c2fa146:
      iVar6 = iRam20103db8;
      if (piVar2 == (int *)0x0) {
        if (*(int *)(iRam20103dbc + 0x24) == piVar7[9]) {
          uVar3 = 4;
          pcVar5 = *(code **)(*(int *)(iRam20103dbc + 0x24) + 8);
          piVar2 = piVar7;
        }
        else {
          if (iRam20103db8 == 0) goto LAB_0c2fa1ba;
          uVar3 = 1;
          pcVar5 = *(code **)(piVar7[9] + 8);
          piVar2 = piVar7;
        }
      }
      else {
        if (piVar2 == *(int **)(iRam20103dbc + 8)) goto LAB_0c2fa17c;
        if (iRam20103db8 == 0) goto LAB_0c2fa1ba;
        uVar3 = 1;
        pcVar5 = *(code **)(piVar7[9] + 8);
      }
      goto LAB_0c2fa158;
    }
LAB_0c2fa1ba:
    *(char *)(piVar7 + 3) = (char)iVar6;
    *(int **)(iVar6 * 4 + 0x20103db8) = piVar7;
    cRam20103df4 = cRam20103df4 + '\x01';
    if (*(char *)(param_1 + 1) == '\0') {
      *(undefined1 *)((int)piVar7 + 0x13) = 0;
      *(undefined4 *)((int)piVar7 + 0xf) = 2;
      iVar6 = FUN_0c3042a4(7);
      if (iVar6 != 0) {
        FUN_0c130d20(7,0x2cb54f90);
      }
LAB_0c2fa20a:
      FUN_0c2f9c30(acStack_2c,piVar7);
      uStack_1c = uStack_2a;
      uStack_1a = uStack_28;
      if (acStack_2c[0] == '\x01') {
        uStack_24 = 0x80;
        uStack_20 = 0x20;
      }
      else if (acStack_2c[0] == '\x02') {
        uStack_24 = 0xa0;
        uStack_20 = 0xa0;
      }
      else if (acStack_2c[0] == '\0') {
        uStack_24 = 0x3c0;
        uStack_20 = 0x18;
      }
      if (cRam20103df5 == '\0') {
        iVar6 = 0;
        iVar4 = iRam20103dc4;
        if (iRam20103dc4 != 0x20103dc0) {
          do {
            iVar4 = *(int *)(iVar4 + 4);
            iVar6 = iVar6 + 1;
          } while (iVar4 != 0x20103dc0);
          if (iVar6 != 0) goto LAB_0c2fa24e;
        }
        FUN_0c2fbe50(&uStack_24);
        iVar6 = countryOrRegion();
        if (iVar6 == 0) {
          cRam20103df5 = '\x01';
          goto LAB_0c2fa24e;
        }
        piVar2 = (int *)piVar7[2];
        if ((int *)piVar7[2] == (int *)0x0) {
          piVar2 = piVar7;
        }
        (**(code **)(piVar7[9] + 8))(piVar2,1);
        cVar1 = *(char *)((int)piVar7 + 0xd);
        goto joined_r0x0c2fa15c;
      }
      if (iRam20103dc4 == 0x20103dc0) {
LAB_0c2fa24e:
        iVar6 = (int)piRam20103dc0;
        *(undefined1 *)((int)piVar7 + 0xd) = 1;
        *piVar7 = iVar6;
        piVar7[1] = 0x20103dc0;
        *(int **)((int)piRam20103dc0 + 4) = piVar7;
        piVar2 = (int *)piVar7[2];
        if ((int *)piVar7[2] == (int *)0x0) {
          piVar2 = piVar7;
        }
        piRam20103dc0 = piVar7;
        (**(code **)(piVar7[9] + 8))(piVar2);
        aod_alarm_cb(param_1);
        return;
      }
      iVar4 = 0;
      iVar6 = iRam20103dc4;
      do {
        iVar6 = *(int *)(iVar6 + 4);
        iVar4 = iVar4 + 1;
      } while (iVar6 != 0x20103dc0);
      if (iVar4 == 0) goto LAB_0c2fa24e;
      BJCKCI();
      FUN_0c2fbe50(&uStack_24);
      iVar6 = countryOrRegion();
      if (iVar6 == 0) goto LAB_0c2fa24e;
      cRam20103df5 = '\0';
      uVar3 = 1;
      piVar2 = (int *)piVar7[2];
      if ((int *)piVar7[2] == (int *)0x0) {
        piVar2 = piVar7;
      }
      pcVar5 = *(code **)(piVar7[9] + 8);
      goto LAB_0c2fa158;
    }
    if (*(byte *)((int)piVar7 + 0x13) < 2) {
      *(undefined4 *)((int)piVar7 + 0xf) = *(undefined4 *)((int)param_1 + 5);
      *(undefined1 *)((int)piVar7 + 0x13) = *(undefined1 *)((int)param_1 + 9);
      goto LAB_0c2fa20a;
    }
    piVar2 = (int *)piVar7[2];
    if ((int *)piVar7[2] == (int *)0x0) {
      piVar2 = piVar7;
    }
    (**(code **)(piVar7[9] + 8))(piVar2,0xff);
    iVar6 = FUN_0c3042a4(4);
    if (iVar6 != 0) {
      FUN_0c130d20(4,0x2cb54f6c);
    }
  }
  cVar1 = *(char *)((int)piVar7 + 0xd);
joined_r0x0c2fa15c:
  if (cVar1 != '\0') {
    iVar6 = *piVar7;
    *(int *)piVar7[1] = iVar6;
    *(int *)(iVar6 + 4) = piVar7[1];
  }
  aod_alarm_cb(piVar7);
  aod_alarm_cb(param_1);
  return;
}


