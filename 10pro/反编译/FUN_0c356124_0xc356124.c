// FUN_0c356124 @ 0xc356124  (thumb)

void FUN_0c356124(int param_1)

{
  char cVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_29 [5];
  
  uVar6 = 0;
  *(undefined1 *)(param_1 + 0x1089) = 0;
  *(undefined2 *)(param_1 + 0x1086) = 0;
  iVar5 = param_1;
LAB_0c356146:
  cVar1 = *(char *)(iVar5 + 0x36);
  do {
    uVar4 = uVar6 & 0xff;
    if (cVar1 == '\0') {
      if (*(char *)(iVar5 + 0x35) == '\0') {
        if (*(char *)(iVar5 + 0x37) != '\0') {
LAB_0c3561b8:
          FUN_0c355fb0(param_1,uVar4);
          *(undefined2 *)(iVar5 + 0x37) = 0;
          *(undefined1 *)(iVar5 + 0x35) = 0;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x3c;
        if (uVar6 == 4) goto LAB_0c3561de;
        goto LAB_0c356146;
      }
      if (*(char *)(iVar5 + 0x37) != '\0') goto LAB_0c3561b8;
    }
    else {
      FUN_0c355fb0(param_1,uVar4);
      *(undefined1 *)(iVar5 + 0x38) = 1;
      FUN_0c130d20(6,0x2cb6e314,uVar6,0);
    }
    *(undefined1 *)(iVar5 + 0x37) = 0;
    *(undefined2 *)(iVar5 + 0x35) = 1;
    cVar1 = *(char *)(param_1 + 0x1087);
    *(char *)(param_1 + 0x1086) = *(char *)(param_1 + 0x1086) + '\x01';
    if (uVar4 == 3) {
      *(char *)(param_1 + 0x1087) = cVar1 + '\x02';
LAB_0c3561de:
      uVar6 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x1068) = uVar6;
      if (*(char *)(param_1 + 0x35) == '\0') {
        uVar6 = 0xffffffff;
      }
      uVar4 = *(uint *)(param_1 + 100);
      if ((*(char *)(param_1 + 0x71) != '\0') && (uVar4 <= uVar6)) {
        uVar6 = uVar4;
      }
      *(uint *)(param_1 + 0x106c) = uVar4;
      uVar4 = *(uint *)(param_1 + 0xa0);
      if ((*(char *)(param_1 + 0xad) != '\0') && (uVar4 <= uVar6)) {
        uVar6 = uVar4;
      }
      *(uint *)(param_1 + 0x1070) = uVar4;
      uVar4 = *(uint *)(param_1 + 0xdc);
      if ((*(char *)(param_1 + 0xe9) != '\0') && (uVar4 <= uVar6)) {
        uVar6 = uVar4;
      }
      *(uint *)(param_1 + 0x1074) = uVar4;
      if ((*(uint *)(param_1 + 0x1064) != uVar6) && (uVar6 != 0xffffffff)) {
        *(uint *)(param_1 + 0x1064) = uVar6;
        if (((uint)(0.0 < 1e+06 / (float)uVar6) * (int)(1e+06 / (float)uVar6) & 0xffff) == 0) {
          FUN_0c130d20(3,0x2cb6f5a0,0x2cd0bc1c,0x2cd0bc04,0,uVar6);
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
          piVar2 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
          (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_1 + 0x158) + 4),2);
        }
        auStack_29[0] = 1;
        rock_climbing(uRam20108fdc,2,auStack_29);
        FUN_0c130d20(6,0x2cb6f5c4);
        return;
      }
      if (*(char *)(param_1 + 0x35) == '\0') {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x2c);
      }
      if ((*(char *)(param_1 + 0x71) != '\0') && (*(uint *)(param_1 + 0x68) <= uVar4)) {
        uVar4 = *(uint *)(param_1 + 0x68);
      }
      if ((*(char *)(param_1 + 0xad) != '\0') && (*(uint *)(param_1 + 0xa4) <= uVar4)) {
        uVar4 = *(uint *)(param_1 + 0xa4);
      }
      if ((*(char *)(param_1 + 0xe9) != '\0') && (*(uint *)(param_1 + 0xe0) <= uVar4)) {
        uVar4 = *(uint *)(param_1 + 0xe0);
      }
      if ((uVar4 == 0xffffffff) || (*(uint *)(param_1 + 0x1060) = uVar4, uVar4 == 0)) {
        sVar3 = 0;
      }
      else {
        sVar3 = (ushort)*(byte *)(param_1 + 0x1087) * (short)(uVar4 / *(uint *)(param_1 + 0x1064));
      }
      *(short *)(param_1 + 0x1080) = sVar3;
      *(uint *)(param_1 + 0x1064) = uVar6;
      findphone(param_1);
      return;
    }
    if (uVar6 == 0) break;
    *(char *)(param_1 + 0x1087) = cVar1 + '\x01';
    cVar1 = *(char *)(iVar5 + 0x72);
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 0x3c;
  } while( true );
  uVar6 = 1;
  *(char *)(param_1 + 0x1087) = cVar1 + '\x04';
  iVar5 = iVar5 + 0x3c;
  goto LAB_0c356146;
}


