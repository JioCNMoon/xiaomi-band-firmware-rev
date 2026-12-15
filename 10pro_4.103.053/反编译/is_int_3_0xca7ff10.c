// is_int_3 @ 0xca7ff10  (thumb)

int is_int_3(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_68 [68];
  
  if (0x40 < param_3) {
    return -0x3c;
  }
  iVar5 = *(int *)(param_1 + 0xe0);
  iVar8 = 0x101;
  do {
    if (iVar5 == 0) {
      iVar5 = -0x40;
      goto LAB_0ca7fe82;
    }
    while( true ) {
      iVar5 = FUN_0ca7fce0(param_1);
      if (iVar5 != 0) goto LAB_0ca7fe82;
      iVar5 = *(int *)(param_1 + 0xe0);
      if (iVar5 < 1) break;
      bVar4 = true;
      iVar3 = 0;
      uVar7 = 0;
      iVar6 = param_1;
      do {
        puVar1 = (uint *)(iVar6 + 0xec);
        iVar3 = iVar3 + 1;
        if (*puVar1 < *(uint *)(iVar6 + 0xf0)) {
          bVar4 = false;
        }
        piVar2 = (int *)(iVar6 + 0xf4);
        iVar6 = iVar6 + 0x14;
        if (*piVar2 == 1) {
          uVar7 = uVar7 + *puVar1;
        }
      } while (iVar5 != iVar3);
      if ((bVar4) && (0x3f < uVar7)) {
        iVar8 = param_1 + 8;
        func_0x0cbbb510(auStack_68,0,0x40);
        iVar5 = FUN_0ca8fefc(iVar8,auStack_68);
        if (iVar5 == 0) {
          FUN_0ca8ef94(iVar8);
          FUN_0ca8ef80(iVar8);
          iVar5 = FUN_0ca8efc0(iVar8,0);
          if (((iVar5 == 0) && (iVar5 = FUN_0ca8fe28(iVar8,auStack_68,0x40), iVar5 == 0)) &&
             (iVar5 = FUN_0ca90028(auStack_68,0x40,auStack_68,0), iVar5 == 0)) {
            iVar8 = *(int *)(param_1 + 0xe0);
            if (0 < iVar8) {
              iVar3 = 0;
              do {
                *(undefined4 *)(param_1 + 0xec + iVar3 * 4) = 0;
                iVar3 = iVar3 + 5;
              } while (iVar3 != iVar8 * 5);
            }
            func_0x0cbbb388(param_2,auStack_68,param_3);
          }
        }
        goto LAB_0ca7fe82;
      }
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) goto LAB_0ca7fdea;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
LAB_0ca7fdea:
  iVar5 = -0x3c;
LAB_0ca7fe82:
  FUN_0ca87d4c(auStack_68,0x40);
  return iVar5;
}


