// FUN_0c62c6c4 @ 0xc62c6c4  (thumb)

void FUN_0c62c6c4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_24 [4];
  
  if (param_1 != 0) {
    return;
  }
  iVar1 = *param_2;
  if (iVar1 < 1) {
    return;
  }
  iVar3 = 0;
  do {
    while( true ) {
      iVar2 = param_2[1];
      iVar5 = iVar3 * 0x20;
      iVar4 = iVar2 + iVar3 * 0x20;
      if (*(char *)(iVar4 + 0x10) != '\x02') {
        if ((((*(char *)(iVar4 + 0x10) != '\x03') || (*(int *)(iVar2 + iVar5) != 0x15)) ||
            (*(int *)(iVar4 + 4) != 3)) || (*(int *)(iVar4 + 8) != 8)) goto LAB_0c62c3ce;
        uVar6 = *(undefined4 *)(iVar4 + 0x18);
        FUN_0ca4ef40(6,0,0x2cc4e250,0x2cc4e0d8,0x2cdc76fc,uVar6);
        if (iRam201065c0 != 0) {
          FUN_0ca57f88();
        }
        iRam201065c0 = FUN_0ca4e878(uVar6);
        FUN_0c62ea54(0x13,0);
        FUN_0c62ea54(0x14,0);
        goto LAB_0c62c41e;
      }
      if (*(int *)(iVar2 + iVar5) == 0x15) break;
LAB_0c62c3ce:
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar3) {
        return;
      }
    }
    iVar1 = FUN_0ca9d96c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
    if (*(int *)(iVar4 + 4) == 3) {
      if (*(int *)(iVar4 + 8) != 1) {
LAB_0c62c4fe:
        if (*(int *)(iVar4 + 8) == 2) {
          FUN_0ca4ef40(6,0,0x2cc4e180,0x2cc4e0d8,0x2cdc76fc,iVar1);
          iRam2010659c = iVar1;
          FUN_0c62ea54(0x10,0);
          iVar4 = param_2[1] + iVar5;
          if (*(int *)(param_2[1] + iVar5) != 0x15) goto LAB_0c62c41e;
          if (*(int *)(iVar4 + 4) != 3) goto LAB_0c62c400;
          iVar2 = *(int *)(iVar4 + 8);
        }
        else {
          iVar2 = *(int *)(iVar4 + 8);
        }
        if (iVar2 == 3) {
          FUN_0ca4ef40(6,0,0x2cc4e198,0x2cc4e0d8,0x2cdc76fc,iVar1);
          iRam201065a0 = iVar1;
          FUN_0c62ea54(0x10,0);
          iVar4 = param_2[1] + iVar5;
          if (*(int *)(param_2[1] + iVar5) != 0x15) goto LAB_0c62c41e;
        }
        goto LAB_0c62c400;
      }
      FUN_0ca4ef40(6,0,0x2cc4e168,0x2cc4e0d8,0x2cdc76fc,iVar1);
      iVar4 = param_2[1] + iVar5;
      iRam20106598 = iVar1;
      if (*(int *)(param_2[1] + iVar5) != 0x15) goto LAB_0c62c41e;
      if (*(int *)(iVar4 + 4) == 3) goto LAB_0c62c4fe;
LAB_0c62c406:
      if (*(int *)(iVar4 + 4) == 3) goto LAB_0c62c4b2;
LAB_0c62c40c:
      if (*(int *)(iVar4 + 4) == 3) goto LAB_0c62c4b8;
LAB_0c62c412:
      if (*(int *)(iVar4 + 4) == 3) goto LAB_0c62c4c0;
LAB_0c62c418:
      if ((*(int *)(iVar4 + 4) == 1) && (*(int *)(iVar4 + 8) == 1)) {
        FUN_0ca4ef40(6,0,0x2cc4e238,0x2cc4e0d8,0x2cdc76fc,iVar1);
        iRam201065a8 = iVar1;
        FUN_0c62ea54(0xe,0);
        iVar1 = *param_2;
        goto LAB_0c62c3ce;
      }
    }
    else {
LAB_0c62c400:
      if (*(int *)(iVar4 + 4) != 3) goto LAB_0c62c406;
      if (*(int *)(iVar4 + 8) == 4) {
        FUN_0ca4ef40(6,0,0x2cc4e1bc,0x2cc4e0d8,0x2cdc76fc,iVar1);
        iVar4 = param_2[1] + iVar5;
        iRam201065a4 = iVar1;
        if (*(int *)(param_2[1] + iVar5) != 0x15) goto LAB_0c62c41e;
        goto LAB_0c62c406;
      }
LAB_0c62c4b2:
      if (*(int *)(iVar4 + 8) == 5) {
        iVar4 = iVar1;
        FUN_0ca4ef40(6,0,0x2cc4e1dc,0x2cc4e0d8,0x2cdc76fc,iVar1);
        iRam201065b0 = iVar1;
        iVar2 = FUN_0c8a9a38(0x53000e);
        if ((iVar2 != 0) && (0 < iRam201065b0)) {
          FUN_0ca4ef40(6,0,0x2cc4e5d8,0x2cc4e0d8,0x2cdc76fc,iVar4);
          FUN_0c8a991c(0x53000e);
        }
        auStack_24[0] = 1;
        FUN_0c62ea54(0x11,auStack_24);
        FUN_0c62ea54(0x12,0);
        iVar4 = param_2[1] + iVar5;
        if (*(int *)(param_2[1] + iVar5) != 0x15) goto LAB_0c62c41e;
        goto LAB_0c62c40c;
      }
LAB_0c62c4b8:
      if (*(int *)(iVar4 + 8) == 6) {
        FUN_0ca4ef40(6,0,0x2cc4e1fc,0x2cc4e0d8,0x2cdc76fc,iVar1);
        iRam201065b4 = iVar1;
        FUN_0c62ea54(0x13,0);
        iVar4 = param_2[1] + iVar5;
        if (*(int *)(param_2[1] + iVar5) != 0x15) goto LAB_0c62c41e;
        goto LAB_0c62c412;
      }
LAB_0c62c4c0:
      if (*(int *)(iVar4 + 8) == 9) {
        iVar4 = iVar1;
        FUN_0ca4ef40(6,0,0x2cc4e218,0x2cc4e0d8,0x2cdc76fc,iVar1);
        iRam201065ac = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc4e5d8,0x2cc4e0d8,0x2cdc76fc,iVar4);
          FUN_0c8a991c(0x53000e);
        }
        iVar4 = param_2[1] + iVar5;
        if (*(int *)(param_2[1] + iVar5) == 0x15) goto LAB_0c62c418;
      }
    }
LAB_0c62c41e:
    iVar1 = *param_2;
    iVar3 = iVar3 + 1;
    if (iVar1 <= iVar3) {
      return;
    }
  } while( true );
}


