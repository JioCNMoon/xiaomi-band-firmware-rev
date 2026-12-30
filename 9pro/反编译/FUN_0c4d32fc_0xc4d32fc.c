// FUN_0c4d32fc @ 0xc4d32fc  (thumb)

bool FUN_0c4d32fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  
  pcVar6 = (char *)0x200ee4e0;
  iVar4 = -1;
  iVar8 = 0;
  iVar10 = 0;
  iVar3 = -1;
  iVar11 = -1;
  iVar7 = -1;
  iVar1 = iVar3;
  iVar5 = iVar4;
  iVar9 = iVar8;
  if (cRam200ee4e0 == '\0') goto LAB_0c4d33ba;
  do {
    iVar3 = iVar8;
    if ((iVar1 != -1) &&
       (iVar3 = iVar1, *(uint *)(pcVar6 + 0x34) < *(uint *)(iVar1 * 0x38 + 0x200ee514))) {
      iVar3 = iVar8;
    }
    iVar4 = iVar8;
    if ((iVar5 != -1) &&
       (iVar4 = iVar5, *(uint *)(iVar5 * 0x38 + 0x200ee514) < *(uint *)(pcVar6 + 0x34))) {
      iVar4 = iVar8;
    }
    iVar1 = func_0x0c434c78(param_1,pcVar6);
    if (iVar1 == 0) {
      iVar7 = iVar8;
    }
    iVar10 = iVar10 + 1;
    iVar9 = iVar8;
    while( true ) {
      pcVar6 = pcVar6 + 0x38;
      if (iVar9 != 0) {
        if (iVar7 == -1) {
          if (iVar11 == -1) {
            if (iVar3 == -1) {
              iVar8 = 0;
              iVar1 = 0x200ee4e0;
              iStack_34 = 0x21;
            }
            else {
              iStack_34 = iVar3 * 0x38 + 0x21;
              iVar1 = iVar3 * 0x38 + 0x200ee4e0;
              iVar8 = iVar3;
            }
          }
          else {
            iStack_34 = iVar11 * 0x38 + 0x21;
            iVar1 = iVar11 * 0x38 + 0x200ee4e0;
            iVar8 = iVar11;
          }
        }
        else {
          iStack_34 = iVar7 * 0x38 + 0x21;
          iVar1 = iVar7 * 0x38 + 0x200ee4e0;
          iVar8 = iVar7;
        }
        uVar2 = FUN_0c4ca1c8(0x2c7b4ffc);
        if (4 < uVar2) {
          draw_alipay_select_list(0x2c7b5084,iVar11,iVar3,iVar4,iVar7,iVar8);
        }
        if (iVar10 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = *(int *)(iVar4 * 0x38 + 0x200ee514);
          if (iVar3 == -1) {
            FUN_0c4d3194();
            iVar3 = iVar10 + 1;
          }
          else {
            iVar3 = iVar3 + 1;
          }
        }
        *(int *)(iVar8 * 0x38 + 0x200ee514) = iVar3;
        FUN_0c0669b4(iVar1,param_1);
        func_0x0c4349f0(iStack_34 + 0x200ee4e0,param_2,0x10);
        FUN_0c4d3234();
        iVar8 = weatherCurrentWindSpeed(0x2c75a10d,0x2c7b1360,0x200ee4e0,0x70);
        if (iVar8 != 0x70) {
          FUN_0c06b0e8(3,0x2c641aa3,0x2c640109,0x2c645da6,0x2c7b1360);
        }
        return iVar8 != 0x70;
      }
      iVar8 = 1;
      iVar9 = 1;
      iVar1 = iVar3;
      iVar5 = iVar4;
      if (*pcVar6 != '\0') break;
LAB_0c4d33ba:
      if (iVar11 == -1) {
        iVar11 = iVar9;
      }
    }
  } while( true );
}


