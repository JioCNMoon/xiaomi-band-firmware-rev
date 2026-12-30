// FUN_0c356126 @ 0xc356126  (thumb)

void FUN_0c356126(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_29 [5];
  
  uVar2 = (undefined1)param_4;
  *(undefined1 *)(param_1 + 0x1089) = uVar2;
  *(short *)(param_1 + 0x1086) = (short)param_4;
  iVar6 = param_1;
LAB_0c356146:
  cVar1 = *(char *)(iVar6 + 0x36);
  do {
    uVar7 = param_4 & 0xff;
    if (cVar1 == '\0') {
      if (*(char *)(iVar6 + 0x35) == '\0') {
        if (*(char *)(iVar6 + 0x37) != '\0') {
LAB_0c3561b8:
          FUN_0c355fb0(param_1,uVar7);
          *(undefined2 *)(iVar6 + 0x37) = 0;
          *(undefined1 *)(iVar6 + 0x35) = 0;
        }
        param_4 = param_4 + 1;
        iVar6 = iVar6 + 0x3c;
        if (param_4 == 4) goto LAB_0c3561de;
        goto LAB_0c356146;
      }
      if (*(char *)(iVar6 + 0x37) != '\0') goto LAB_0c3561b8;
    }
    else {
      FUN_0c355fb0(param_1,uVar7);
      *(undefined1 *)(iVar6 + 0x38) = 1;
      FUN_0c130d20(6,0x2cb6e314,param_4,0);
    }
    *(undefined1 *)(iVar6 + 0x37) = uVar2;
    *(undefined2 *)(iVar6 + 0x35) = 1;
    cVar1 = *(char *)(param_1 + 0x1087);
    *(char *)(param_1 + 0x1086) = *(char *)(param_1 + 0x1086) + '\x01';
    if (uVar7 == 3) {
      *(char *)(param_1 + 0x1087) = cVar1 + '\x02';
LAB_0c3561de:
      uVar7 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x1068) = uVar7;
      if (*(char *)(param_1 + 0x35) == '\0') {
        uVar7 = 0xffffffff;
      }
      uVar5 = *(uint *)(param_1 + 100);
      if ((*(char *)(param_1 + 0x71) != '\0') && (uVar5 <= uVar7)) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x106c) = uVar5;
      uVar5 = *(uint *)(param_1 + 0xa0);
      if ((*(char *)(param_1 + 0xad) != '\0') && (uVar5 <= uVar7)) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x1070) = uVar5;
      uVar5 = *(uint *)(param_1 + 0xdc);
      if ((*(char *)(param_1 + 0xe9) != '\0') && (uVar5 <= uVar7)) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x1074) = uVar5;
      if ((*(uint *)(param_1 + 0x1064) != uVar7) && (uVar7 != 0xffffffff)) {
        *(uint *)(param_1 + 0x1064) = uVar7;
        if (((uint)(0.0 < 1e+06 / (float)uVar7) * (int)(1e+06 / (float)uVar7) & 0xffff) == 0) {
          FUN_0c130d20(3,0x2cb6f5a0,0x2cd0bc1c,0x2cd0bc04,0,uVar7);
        }
        else {
          local_device_id();
        }
      }
      if (*(char *)(param_1 + 0x1086) == '\0') {
        if (*(short *)(param_1 + 0x1080) == 0) {
          q0FR(0,param_1 + 0x130);
        }
        else {
          piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
          (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(param_1 + 0x158) + 4),2);
        }
        auStack_29[0] = 1;
        rock_climbing(uRam20108fdc,2,auStack_29);
        FUN_0c130d20(6,0x2cb6f5c4);
        return;
      }
      if (*(char *)(param_1 + 0x35) == '\0') {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x2c);
      }
      if ((*(char *)(param_1 + 0x71) != '\0') && (*(uint *)(param_1 + 0x68) <= uVar5)) {
        uVar5 = *(uint *)(param_1 + 0x68);
      }
      if ((*(char *)(param_1 + 0xad) != '\0') && (*(uint *)(param_1 + 0xa4) <= uVar5)) {
        uVar5 = *(uint *)(param_1 + 0xa4);
      }
      if ((*(char *)(param_1 + 0xe9) != '\0') && (*(uint *)(param_1 + 0xe0) <= uVar5)) {
        uVar5 = *(uint *)(param_1 + 0xe0);
      }
      if ((uVar5 == 0xffffffff) || (*(uint *)(param_1 + 0x1060) = uVar5, uVar5 == 0)) {
        sVar4 = 0;
      }
      else {
        sVar4 = (ushort)*(byte *)(param_1 + 0x1087) * (short)(uVar5 / *(uint *)(param_1 + 0x1064));
      }
      *(short *)(param_1 + 0x1080) = sVar4;
      *(uint *)(param_1 + 0x1064) = uVar7;
      findphone(param_1);
      return;
    }
    if (param_4 == 0) break;
    *(char *)(param_1 + 0x1087) = cVar1 + '\x01';
    cVar1 = *(char *)(iVar6 + 0x72);
    param_4 = param_4 + 1;
    iVar6 = iVar6 + 0x3c;
  } while( true );
  param_4 = 1;
  *(char *)(param_1 + 0x1087) = cVar1 + '\x04';
  iVar6 = iVar6 + 0x3c;
  goto LAB_0c356146;
}


