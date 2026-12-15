// FUN_0c831894 @ 0xc831894  (thumb)

/* WARNING: Possible PIC construction at 0x0c831a56: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c83196a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c83196e) */
/* WARNING: Removing unreachable block (ram,0x0c83197e) */
/* WARNING: Removing unreachable block (ram,0x0c831984) */
/* WARNING: Removing unreachable block (ram,0x0c831986) */
/* WARNING: Removing unreachable block (ram,0x0c83198a) */

void FUN_0c831894(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  piVar6 = &iStack_28;
  uVar3 = func_0x0c596998();
  if ((uVar3 < 0xf) && ((int)((0x6302U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
    if (iRam201159f8 == 0) {
      FUN_0ca4ef40(4,0,0x2ccb2bfc,0x2ccb1358);
      return;
    }
    if (uVar3 == 9) {
      if ((iRam201159f4 != 0) && (cRam20115ae1 == '\0')) {
        func_0x0c595ea0(iRam201159f4);
      }
    }
    else if (uVar3 == 0xd) {
      if (cRam20115ae1 == '\0') {
        iVar4 = FUN_0c895d3c();
        if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x28), iVar4 != 0)) &&
           (FUN_0ca4ef40(6,0,0x2ccb2c18,0x2ccb1358), *(char *)(iVar4 + 0x92) != '\0')) {
          func_0x0c5964b8(iRam20115a08,1);
          func_0x0c595e38(iRam20115a08,0x58,0x196);
          uVar1 = 0xff;
          iVar4 = iRam20115a08;
          goto SUB_0c596708;
        }
        func_0x0c596cf0(iRam20115a08,1);
        if ((iRam201159f4 != 0) && (cRam20115ae1 == '\0')) {
          func_0x0c596148();
          func_0x0c596470(iRam201159f4);
        }
      }
    }
    else {
      if (uVar3 == 1) {
        if ((iRam201159f4 != 0) && (cRam20115ae1 == '\0')) {
          func_0x0c595ea0();
        }
        if ((cRam20115ae8 == '\0') && (cRam20115908 != '\x02')) {
          return;
        }
        if (iRam20115ad4 == 0) {
          return;
        }
        uVar5 = func_0x0c595b88(param_1);
        piVar6 = (int *)(iRam20115ad4 + 0x34);
SUB_0c5968d0:
        (*(code *)0x1c053829)(uVar5,piVar6);
        return;
      }
      if (uVar3 == 8) {
        if (iRam201159f4 != 0) {
          if (cRam20115ae1 != '\0') {
            return;
          }
          func_0x0c596148();
          func_0x0c596470(iRam201159f4);
        }
        if ((cRam20115ae8 == '\0') && (cRam20115908 != '\x02')) {
          return;
        }
        if (cRam20115ae1 != '\0') {
          return;
        }
        if (iRam20115ad4 == 0) {
          return;
        }
        iStack_28 = FUN_0c895cec(iRam201159f8);
        if (iStack_28 != 0) {
          return;
        }
        iStack_24 = iStack_28;
        uVar5 = func_0x0c595b88(param_1);
        goto SUB_0c5968d0;
      }
    }
    iVar4 = FUN_0c895d3c(iRam201159f8);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) &&
       ((cRam20115ae1 == '\0' && (uVar3 == 0xe)))) {
      FUN_0c8317b4();
    }
    iVar4 = FUN_0c895d7c(iRam201159f8);
    if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) && (uVar3 == 0xe)) &&
       (cRam20115ae1 == '\0')) {
      FUN_0c8317b4();
    }
    iVar4 = FUN_0c895db8(iRam201159f8);
    if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x30), iVar4 != 0)) &&
       ((cRam20115ae1 == '\0' && (uVar3 == 0xe)))) {
      iVar2 = func_0x0c597210(iVar4,1);
      if (iVar2 == 0) {
        iVar4 = func_0x0c597210(iVar4,0);
        if (iVar4 != 0) {
          iVar7 = *(int *)(iVar4 + 0x1c);
          iVar2 = func_0x0c596de8();
          uVar8 = (iVar7 + (iVar2 >> 1)) - 0xa8;
          uVar3 = (int)uVar8 >> 0x1f;
          uStack_20 = 0x66;
          uVar1 = func_0x0c596828((uVar8 ^ uVar3) - uVar3,0,0x102,0xff);
SUB_0c596708:
          (*(code *)0x2c5ca5)(iVar4,uVar1,0);
          return;
        }
        uStack_20 = 0x2cded6c8;
        FUN_0ca4ef40(3,0,0x2ccb2bd4,0x2ccb1358);
      }
      else {
        iVar4 = func_0x0c597210(iVar2,0);
        if (iVar4 != 0) {
          iVar7 = *(int *)(iVar4 + 0x1c);
          iVar2 = func_0x0c596de8();
          uVar8 = (iVar7 + (iVar2 >> 1)) - 0xa8;
          uVar3 = (int)uVar8 >> 0x1f;
          uStack_20 = 0x66;
          uVar1 = func_0x0c596828((uVar8 ^ uVar3) - uVar3,0,0x102,0xff);
          func_0x0c596790(iVar4,uVar1,0);
          (*(code *)0x2c5be1)(iVar4,uVar1,0);
          return;
        }
        uStack_20 = 0x2cded6c8;
        FUN_0ca4ef40(3,0,0x2ccb2bb8,0x2ccb1358);
      }
      return;
    }
  }
  return;
}


