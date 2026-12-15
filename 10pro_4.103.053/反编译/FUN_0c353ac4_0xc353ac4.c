// FUN_0c353ac4 @ 0xc353ac4  (thumb)

undefined4 FUN_0c353ac4(int param_1,int *param_2,int *param_3,code *param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar2 = uRam20101de8;
  uVar7 = uRam20101d94;
  if (param_5 == '\0') {
    *param_3 = 0;
    FUN_0ca4584c(0x20101dec);
    uVar6 = uRam20101de8;
    uVar7 = uVar2;
  }
  else {
    if (param_5 != '\x01') {
      return 7;
    }
    *param_3 = 0;
    FUN_0ca4584c(0x20101dec);
    uVar6 = uRam20101d94;
  }
  iVar1 = FUN_0c347f3c(uVar6);
  if (iVar1 != 0) {
    iVar5 = 0;
    if (param_1 == 0x40) {
      do {
        uVar2 = FUN_0c347f80(iVar1);
        iVar3 = FUN_0c359958();
        if (iVar3 == 0) {
          iVar3 = FUN_0c359dd0(uVar2,0x40);
          if (iVar3 != 0) {
            iVar5 = iVar5 + 1;
          }
        }
        else {
          iVar5 = iVar5 + 1;
        }
        iVar1 = FUN_0c347f5c(uVar6,iVar1);
      } while (iVar1 != 0);
    }
    else {
      do {
        uVar2 = FUN_0c347f80(iVar1);
        iVar3 = FUN_0c359878();
        if ((iVar3 != 0) || (iVar3 = FUN_0c359dd0(uVar2,0x20), iVar3 != 0)) {
          iVar5 = iVar5 + 1;
        }
        iVar1 = FUN_0c347f5c(uVar6,iVar1);
      } while (iVar1 != 0);
    }
    if (iVar5 != 0) {
      iVar1 = (*param_4)(param_2,iVar5 * 6);
      if (iVar1 == 0) {
        FUN_0ca458a8(0x20101dec);
        return 3;
      }
      *param_3 = iVar5;
      iVar1 = FUN_0c347f3c(uVar7);
      if (iVar1 != 0) {
        if (param_1 == 0x40) {
          iVar5 = 0;
          do {
            while( true ) {
              uVar2 = FUN_0c347f80(iVar1);
              iVar3 = FUN_0c359958();
              if (iVar3 == 0) break;
              iVar3 = *param_2;
              puVar4 = (undefined4 *)FUN_0c3595b4(uVar2);
              *(undefined4 *)(iVar3 + iVar5 * 6) = *puVar4;
              *(undefined2 *)(iVar3 + iVar5 * 6 + 4) = *(undefined2 *)(puVar4 + 1);
              iVar1 = FUN_0c347f5c(uVar7,iVar1);
              iVar5 = iVar5 + 1;
              if (iVar1 == 0) goto LAB_0c353b94;
            }
            iVar1 = FUN_0c347f5c(uVar7,iVar1);
          } while (iVar1 != 0);
        }
        else {
          iVar5 = 0;
          do {
            while( true ) {
              uVar2 = FUN_0c347f80(iVar1);
              iVar3 = FUN_0c359878();
              if (iVar3 == 0) break;
              iVar3 = *param_2;
              puVar4 = (undefined4 *)FUN_0c3595b4(uVar2);
              *(undefined4 *)(iVar3 + iVar5 * 6) = *puVar4;
              *(undefined2 *)(iVar3 + iVar5 * 6 + 4) = *(undefined2 *)(puVar4 + 1);
              iVar1 = FUN_0c347f5c(uVar7,iVar1);
              iVar5 = iVar5 + 1;
              if (iVar1 == 0) goto LAB_0c353b94;
            }
            iVar1 = FUN_0c347f5c(uVar7,iVar1);
          } while (iVar1 != 0);
        }
      }
    }
  }
LAB_0c353b94:
  FUN_0ca458a8(0x20101dec);
  return 0;
}


