// FUN_0c03d704 @ 0xc03d704  (thumb)

int FUN_0c03d704(int param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  
  if (param_1 != 0) goto LAB_0c03d71a;
  uVar5 = 0x56;
  bVar6 = 0;
  while( true ) {
    FUN_0c064b8a(0x2c5d9124,uVar5,bVar6);
LAB_0c03d71a:
    iVar3 = FUN_0c03acec();
    bVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar7 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if ((*(char *)(param_1 + 0x15) != '\0') && (*(int *)(param_1 + 0x10) == iVar3)) break;
    if ((*(int *)(param_1 + 0x10) < 1) || (iVar4 = FUN_0c03ab74(), iVar4 != 0)) {
      iVar4 = FUN_0c03d67c(param_1,param_2);
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x10) = iVar3;
        *(undefined2 *)(param_1 + 0x16) = 1;
      }
      goto LAB_0c03d74a;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar5 = 0xaa;
      bVar6 = 0;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x14);
      bVar6 = bVar1 & 2;
      if ((bVar1 & 2) != 0) {
        iVar4 = 0x82;
        *(byte *)(param_1 + 0x14) = bVar1 | 2;
LAB_0c03d74a:
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar7);
        }
        return iVar4;
      }
      uVar5 = 0xab;
    }
  }
  if (*(char *)(param_1 + 0x15) == '\x02') {
    if (*(short *)(param_1 + 0x16) == 0x7fff) {
      iVar4 = 0x4b;
    }
    else {
      iVar4 = 0;
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
    }
  }
  else {
    iVar4 = 0x23;
  }
  goto LAB_0c03d74a;
}


