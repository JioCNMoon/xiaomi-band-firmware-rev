// FUN_0c806b3c @ 0xc806b3c  (thumb)

void FUN_0c806b3c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_2c;
  
  iVar3 = func_0x0c5976f0();
  piVar4 = piRam2011415c;
  if (piRam2011415c == (int *)0x0) goto FUN_0c806878;
  if (iVar3 != 0) {
    if (iRam200e7e80 == 0) {
      piVar4 = (int *)(uint)(*piRam2011415c == iVar3);
      goto FUN_0c806878;
    }
    if (iRam200e7e80 == 1) {
      piVar4 = (int *)(uint)(piRam2011415c[1] == iVar3);
      goto FUN_0c806878;
    }
    if (iRam200e7e80 == 2) {
      piVar4 = (int *)(uint)(piRam2011415c[2] == iVar3);
      goto FUN_0c806878;
    }
  }
  piVar4 = (int *)0x0;
FUN_0c806878:
  if (iVar3 != 0) {
    func_0x0c5974f0();
    func_0x0c5972e0(iVar3,auStack_48);
    iVar1 = func_0x0c596478(iVar3);
    if (0 < iVar1) {
      iVar7 = 0x1fffffff;
      iVar6 = -1;
      iVar2 = 0;
      do {
        iVar5 = iVar2;
        iVar2 = func_0x0c597210(iVar3,iVar5);
        if (iVar2 != 0) {
          func_0x0c5972e0(iVar2,auStack_38);
          iVar2 = (iStack_34 + iStack_2c) / 2 - (iStack_44 + iStack_3c) / 2;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < iVar7) {
            iVar6 = iVar5;
            iVar7 = iVar2;
          }
        }
        iVar2 = iVar5 + 1;
      } while (iVar1 != iVar5 + 1);
      if (-1 < iVar6) {
        if (piVar4 == (int *)0x0) {
          uVar8 = 0x7f;
        }
        else {
          uVar8 = 0xb2;
        }
        iVar1 = 0;
        while( true ) {
          iVar2 = func_0x0c597210(iVar3,iVar1);
          if (iVar2 != 0) {
            uVar9 = uVar8;
            if (iVar6 == iVar1) {
              uVar9 = 0xff;
            }
            iVar7 = func_0x0c596478();
            if ((iVar7 == 0) || (iVar2 = func_0x0c597210(iVar2,0), iVar2 != 0)) {
              func_0x0c596868(iVar2,uVar9,0);
            }
          }
          if (iVar5 == iVar1) break;
          iVar1 = iVar1 + 1;
        }
      }
    }
    return;
  }
  return;
}


