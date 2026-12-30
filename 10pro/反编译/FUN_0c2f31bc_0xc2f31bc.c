// FUN_0c2f31bc @ 0xc2f31bc  (thumb)

undefined4 FUN_0c2f31bc(int param_1,int *param_2,int *param_3,code *param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar2 = uRam20103c60;
  uVar7 = uRam20103c0c;
  if (param_5 == '\0') {
    *param_3 = 0;
    FUN_0c129b1c(0x20103c64);
    uVar6 = uRam20103c60;
    uVar7 = uVar2;
  }
  else {
    if (param_5 != '\x01') {
      return 7;
    }
    *param_3 = 0;
    FUN_0c129b1c(0x20103c64);
    uVar6 = uRam20103c0c;
  }
  iVar1 = FUN_0c2e920c(uVar6);
  if (iVar1 != 0) {
    iVar5 = 0;
    if (param_1 == 0x32) {
      do {
        uVar2 = FUN_0c2e9250(iVar1);
        iVar3 = FUN_0c2f7b88();
        if ((iVar3 != 0) || (iVar3 = FUN_0c2f7cf8(uVar2,0x32), iVar3 != 0)) {
          iVar5 = iVar5 + 1;
        }
        iVar1 = FUN_0c2e922c(uVar6,iVar1);
      } while (iVar1 != 0);
    }
    else if (param_1 == 0x16) {
      do {
        uVar2 = FUN_0c2e9250(iVar1);
        iVar3 = FUN_0c2f7af8();
        if ((iVar3 != 0) || (iVar3 = FUN_0c2f7cf8(uVar2,0x16), iVar3 != 0)) {
          iVar5 = iVar5 + 1;
        }
        iVar1 = FUN_0c2e922c(uVar6,iVar1);
      } while (iVar1 != 0);
    }
    else {
      do {
        uVar2 = FUN_0c2e9250(iVar1);
        iVar3 = FUN_0c2f7cf8(uVar2,param_1);
        if (iVar3 != 0) {
          iVar5 = iVar5 + 1;
        }
        iVar1 = FUN_0c2e922c(uVar6,iVar1);
      } while (iVar1 != 0);
    }
    if (iVar5 != 0) {
      iVar1 = (*param_4)(param_2,iVar5 * 6);
      if (iVar1 == 0) {
        FUN_0c144f08(0x20103c64);
        return 3;
      }
      *param_3 = iVar5;
      iVar1 = FUN_0c2e920c(uVar7);
      if (iVar1 != 0) {
        if (param_1 == 0x32) {
          iVar5 = 0;
          do {
            while( true ) {
              uVar2 = FUN_0c2e9250(iVar1);
              iVar3 = FUN_0c2f7b88();
              if (iVar3 == 0) break;
              iVar3 = *param_2;
              puVar4 = (undefined4 *)FUN_0c2f78ac(uVar2);
              *(undefined4 *)(iVar3 + iVar5 * 6) = *puVar4;
              *(undefined2 *)(iVar3 + iVar5 * 6 + 4) = *(undefined2 *)(puVar4 + 1);
              iVar1 = FUN_0c2e922c(uVar7,iVar1);
              iVar5 = iVar5 + 1;
              if (iVar1 == 0) goto LAB_0c2f325c;
            }
            iVar1 = FUN_0c2e922c(uVar7,iVar1);
          } while (iVar1 != 0);
        }
        else if (param_1 == 0x16) {
          iVar5 = 0;
          do {
            while( true ) {
              uVar2 = FUN_0c2e9250(iVar1);
              iVar3 = FUN_0c2f7af8();
              if (iVar3 == 0) break;
              iVar3 = *param_2;
              puVar4 = (undefined4 *)FUN_0c2f78ac(uVar2);
              *(undefined4 *)(iVar3 + iVar5 * 6) = *puVar4;
              *(undefined2 *)(iVar3 + iVar5 * 6 + 4) = *(undefined2 *)(puVar4 + 1);
              iVar1 = FUN_0c2e922c(uVar7,iVar1);
              iVar5 = iVar5 + 1;
              if (iVar1 == 0) goto LAB_0c2f325c;
            }
            iVar1 = FUN_0c2e922c(uVar7,iVar1);
          } while (iVar1 != 0);
        }
        else {
          do {
            FUN_0c2e9250(iVar1);
            iVar1 = FUN_0c2e922c(uVar7,iVar1);
          } while (iVar1 != 0);
        }
      }
    }
  }
LAB_0c2f325c:
  FUN_0c144f08(0x20103c64);
  return 0;
}


