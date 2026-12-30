// FUN_0c0480bc @ 0xc0480bc  (thumb)

int FUN_0c0480bc(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_3,param_1);
  if (param_1 != 0) goto LAB_0c0480d6;
  uVar3 = 0x15a;
  while( true ) {
    while( true ) {
      uVar8 = FUN_0c064b8a(0x2c5d9d69,uVar3,0);
LAB_0c0480d6:
      iVar4 = *(int *)((int)uVar8 + 0x10);
      if ((iVar4 != 0) && (piVar7 = *(int **)(iVar4 + 0x1c), piVar7 != (int *)0x0)) break;
      uVar3 = 0x15c;
    }
    if (((int *)*piVar7 != (int *)0x0) && (*(int *)*piVar7 != 0)) break;
    uVar3 = 0x15e;
  }
  iVar4 = ftp_entry_path(piVar7 + 1);
  if (-1 < iVar4) {
    puVar5 = *(undefined4 **)*piVar7;
    if (param_2 == 0x1902) {
      if (((code *)puVar5[1] != (code *)0x0) && (iVar4 = (*(code *)puVar5[1])(), -1 < iVar4)) {
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getBasePriority();
          bVar6 = (byte)uVar3;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c45b9ac();
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
      }
    }
    else if (param_2 == 0x1903) {
      if ((code *)puVar5[2] != (code *)0x0) {
        uVar2 = (*(code *)puVar5[2])();
        iVar4 = 0;
        *(undefined1 *)((ulonglong)uVar8 >> 0x20) = uVar2;
      }
    }
    else if (param_2 == 0x1901) {
      if ((code *)*puVar5 != (code *)0x0) {
        iVar4 = (*(code *)*puVar5)();
      }
    }
    else {
      iVar4 = -0x19;
    }
    FUN_0c069e8c(piVar7 + 1);
  }
  return iVar4;
}


