// FUN_0c6b2ce0 @ 0xc6b2ce0  (thumb)

void FUN_0c6b2ce0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x18);
  if (((iVar8 != 0) && (*(int *)(iVar8 + 0x14) != 0)) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
    if (param_2 == 0) {
      func_0x0c596cf0(*(undefined4 *)(iVar8 + 0x14),1);
      if (((*(int *)(iVar8 + 0x10) != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) &&
         ((*(int *)(iVar8 + 0xc) == 0 ||
          ((puVar5 = (undefined4 *)FUN_0c895d3c(), puVar5 == (undefined4 *)0x0 ||
           ((undefined *)*puVar5 != &UNK_0c6b31ed)))))) {
        func_0x0c5964b8(*(undefined4 *)(iVar8 + 0x10),1);
      }
      uVar9 = FUN_0c895cec(param_1);
      if (*(int *)(iVar8 + 0xc) != 0) {
        if (*(char *)(iVar8 + 0x22) != '\0') {
          uVar7 = 0;
LAB_0c6b2880:
          do {
            iVar1 = FUN_0c89a158(*(undefined4 *)(iVar8 + 0xc),uVar7);
            if ((iVar1 != 0) && (iVar2 = func_0x0c596478(), iVar2 != 0)) {
              iVar6 = 0;
              do {
                iVar3 = func_0x0c597210(iVar1,iVar6);
                if ((iVar3 != 0) && (iVar4 = func_0x0c596490(iVar3,0x40000000), iVar4 != 0)) {
                  if (uVar7 == uVar9) {
                    func_0x0c5964b8(iVar3,1);
                    uVar7 = uVar7 + 1;
                    if ((uint)*(byte *)(iVar8 + 0x22) <= (uVar7 & 0xff)) {
                      return;
                    }
                  }
                  else {
                    func_0x0c596cf0(iVar3,1);
                    uVar7 = uVar7 + 1;
                    if ((uint)*(byte *)(iVar8 + 0x22) <= (uVar7 & 0xff)) {
                      return;
                    }
                  }
                  goto LAB_0c6b2880;
                }
                iVar6 = iVar6 + 1;
              } while (iVar2 != iVar6);
            }
            uVar7 = uVar7 + 1;
          } while ((uVar7 & 0xff) < (uint)*(byte *)(iVar8 + 0x22));
        }
        return;
      }
    }
    else {
      iVar1 = FUN_0c895cec(param_1);
      func_0x0c5973b8(*(undefined4 *)(iVar8 + 0x14),0x2cc69018,iVar1 + 1,
                      *(undefined1 *)(iVar8 + 0x22));
      func_0x0c5964b8(*(undefined4 *)(iVar8 + 0x14),1);
      if ((*(int *)(iVar8 + 0x10) != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
        func_0x0c596cf0(*(undefined4 *)(iVar8 + 0x10),1);
      }
      iVar1 = *(int *)(iVar8 + 0xc);
      if ((iVar1 != 0) && (*(char *)(iVar8 + 0x22) != '\0')) {
        uVar9 = 0;
        do {
          iVar1 = FUN_0c89a158(iVar1,uVar9);
          if ((iVar1 != 0) && (iVar2 = func_0x0c596478(), iVar2 != 0)) {
            iVar6 = 0;
            do {
              iVar3 = func_0x0c597210(iVar1,iVar6);
              if ((iVar3 != 0) && (iVar4 = func_0x0c596490(iVar3,0x40000000), iVar4 != 0)) {
                func_0x0c596cf0(iVar3,1);
                break;
              }
              iVar6 = iVar6 + 1;
            } while (iVar2 != iVar6);
          }
          uVar9 = uVar9 + 1;
          if ((uint)*(byte *)(iVar8 + 0x22) <= (uVar9 & 0xff)) {
            return;
          }
          iVar1 = *(int *)(iVar8 + 0xc);
        } while( true );
      }
    }
  }
  return;
}


