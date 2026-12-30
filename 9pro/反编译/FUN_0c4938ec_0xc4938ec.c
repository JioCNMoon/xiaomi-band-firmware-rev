// FUN_0c4938ec @ 0xc4938ec  (thumb)

int * FUN_0c4938ec(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  puVar4 = *(undefined1 **)(param_1 + 0xc);
  if (param_3 == 0) {
    uVar10 = 0x1b;
    uVar9 = 0x1a;
    uVar8 = 0x19;
  }
  else {
    uVar10 = 0x1e;
    uVar9 = 0x1d;
    uVar8 = 0x1c;
  }
  uVar11 = FUN_0c491dd8(puVar4,*puVar4,param_3,param_4,param_4);
  piVar6 = param_2;
  do {
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      if ((((param_3 & 1) == 0) && (iVar3 == 0x46)) && (piVar6 != param_2)) {
        do {
          pcVar7 = (char *)*param_2;
          cVar2 = *pcVar7;
          if (cVar2 == '\x1a') {
            *pcVar7 = '\x1d';
          }
          else if (cVar2 == '\x1b') {
            *pcVar7 = '\x1e';
          }
          else if (cVar2 == '\x19') {
            *pcVar7 = '\x1c';
          }
          param_2 = (int *)(pcVar7 + 0xc);
        } while (piVar6 != param_2);
      }
      return piVar6;
    }
    *(undefined1 **)(param_1 + 0xc) = puVar4 + 1;
    if (iVar3 == 0x72) {
      iVar3 = 0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      uVar5 = uVar8;
LAB_0c493994:
      iVar3 = FUN_0c4919d8(param_1,uVar5,0,iVar3);
      *piVar6 = iVar3;
    }
    else {
      if (iVar3 == 0x56) {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
        uVar5 = uVar9;
        goto LAB_0c493994;
      }
      if (iVar3 == 0x4b) {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        uVar5 = uVar10;
        goto LAB_0c493994;
      }
      if (puVar4[1] == '\0') {
        return (int *)0x0;
      }
      *(undefined1 **)(param_1 + 0xc) = puVar4 + 2;
      bVar1 = puVar4[1];
      if (bVar1 == 0x78) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x11;
        iVar3 = 0;
        uVar5 = 0x4e;
        goto LAB_0c493994;
      }
      if ((bVar1 & 0xdf) != 0x4f) {
        if (bVar1 != 0x77) {
          return (int *)0x0;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        iVar3 = FUN_0c492b00(param_1);
        if (iVar3 == 0) {
          return (int *)0x0;
        }
        if (**(char **)(param_1 + 0xc) != 'E') {
          return (int *)0x0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = 0x51;
        goto LAB_0c493994;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      if (bVar1 != 0x4f) {
        iVar3 = 0;
        uVar5 = 0x50;
        goto LAB_0c493994;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 1;
      iVar3 = FUN_0c493388(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar5;
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != 'E') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      iVar3 = FUN_0c4919d8(param_1,0x50,0,iVar3);
      *piVar6 = iVar3;
    }
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    puVar4 = *(undefined1 **)(param_1 + 0xc);
    piVar6 = (int *)(iVar3 + 0xc);
    uVar11 = FUN_0c491dd8(puVar4,*puVar4);
  } while( true );
}


