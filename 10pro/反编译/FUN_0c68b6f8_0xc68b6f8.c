// FUN_0c68b6f8 @ 0xc68b6f8  (thumb)

int * FUN_0c68b6f8(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  puVar5 = *(undefined1 **)(param_1 + 0xc);
  uVar1 = *puVar5;
  piVar6 = param_2;
  if ((param_3 & 1) == 0) {
    uVar10 = 0x1b;
    uVar9 = 0x1a;
    uVar8 = 0x19;
  }
  else {
    uVar10 = 0x1e;
    uVar9 = 0x1d;
    uVar8 = 0x1c;
  }
  do {
    uVar12 = FUN_0c689ddc(puVar5,uVar1);
    iVar4 = (int)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      if ((((param_3 & 1) == 0) && (iVar4 == 0x46)) && (piVar6 != param_2)) {
        do {
          pcVar7 = (char *)*param_2;
          cVar3 = *pcVar7;
          if (cVar3 == '\x1a') {
            *pcVar7 = '\x1d';
          }
          else if (cVar3 == '\x1b') {
            *pcVar7 = '\x1e';
          }
          else if (cVar3 == '\x19') {
            *pcVar7 = '\x1c';
          }
          param_2 = (int *)(pcVar7 + 0xc);
        } while (piVar6 != param_2);
      }
      return piVar6;
    }
    *(undefined1 **)(param_1 + 0xc) = puVar5 + 1;
    if (iVar4 == 0x72) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      iVar4 = FUN_0c689980(param_1,uVar8,0,0,param_4);
      *piVar6 = iVar4;
    }
    else {
      if (iVar4 == 0x56) {
        iVar4 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
        uVar11 = uVar9;
      }
      else if (iVar4 == 0x4b) {
        iVar4 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        uVar11 = uVar10;
      }
      else {
        if (puVar5[1] == '\0') {
          return (int *)0x0;
        }
        *(undefined1 **)(param_1 + 0xc) = puVar5 + 2;
        bVar2 = puVar5[1];
        if (bVar2 == 0x78) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x11;
          iVar4 = 0;
          uVar11 = 0x4e;
        }
        else if ((bVar2 & 0xdf) == 0x4f) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
          if (bVar2 == 0x4f) {
            uVar11 = *(undefined4 *)(param_1 + 0x30);
            *(undefined4 *)(param_1 + 0x30) = 1;
            iVar4 = FUN_0c68b18c(param_1);
            *(undefined4 *)(param_1 + 0x30) = uVar11;
            if (iVar4 == 0) {
              return (int *)0x0;
            }
            if (**(char **)(param_1 + 0xc) != 'E') {
              return (int *)0x0;
            }
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar11 = 0x50;
          }
          else {
            iVar4 = 0;
            uVar11 = 0x50;
          }
        }
        else {
          if (bVar2 != 0x77) {
            return (int *)0x0;
          }
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
          iVar4 = FUN_0c68aacc(param_1);
          if (iVar4 == 0) {
            return (int *)0x0;
          }
          if (**(char **)(param_1 + 0xc) != 'E') {
            return (int *)0x0;
          }
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          uVar11 = 0x51;
        }
      }
      iVar4 = FUN_0c689980(param_1,uVar11,0,iVar4,param_4);
      *piVar6 = iVar4;
    }
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    puVar5 = *(undefined1 **)(param_1 + 0xc);
    uVar1 = *puVar5;
    piVar6 = (int *)(iVar4 + 0xc);
  } while( true );
}


