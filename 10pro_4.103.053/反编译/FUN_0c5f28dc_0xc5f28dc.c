// FUN_0c5f28dc @ 0xc5f28dc  (thumb)

undefined4
FUN_0c5f28dc(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  undefined1 *puVar10;
  undefined1 auStack_1d0 [64];
  undefined1 auStack_190 [32];
  int iStack_170;
  int iStack_16c;
  undefined1 auStack_128 [260];
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  puVar10 = (undefined1 *)0x40;
  iVar1 = FUN_0c5f31ac(*param_2,param_2[1],param_1[3],auStack_1d0,0x40);
  if (iVar1 == 0) {
    iVar2 = param_1[2];
    iVar1 = func_0x0c5975d8(iVar2);
    if ((iVar1 == 0) || (*(char *)(iVar1 + iVar2 + -1) != '/')) {
      puVar10 = auStack_1d0;
      uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar2,puVar10);
    }
    else {
      puVar10 = auStack_1d0;
      uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar2,puVar10);
    }
    if (((uVar3 < 0x100) && (iVar1 = FUN_0ca29b30(auStack_128,auStack_190), iVar1 == 0)) &&
       ((int)(uint)(iStack_170 == 0) <= iStack_16c)) goto LAB_0c5f2af2;
  }
  iVar1 = param_1[3] + -1;
  if (-1 < iVar1) {
    do {
      puVar10 = (undefined1 *)0x40;
      iVar2 = FUN_0c5f31ac(*param_2,param_2[1],iVar1,auStack_1d0,0x40);
      if (iVar2 == 0) {
        iVar6 = param_1[2];
        iVar2 = func_0x0c5975d8(iVar6);
        if ((iVar2 == 0) || (*(char *)(iVar2 + iVar6 + -1) != '/')) {
          puVar10 = auStack_1d0;
          uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar6,puVar10);
        }
        else {
          puVar10 = auStack_1d0;
          uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar6,puVar10);
        }
        if (((uVar3 < 0x100) && (iVar2 = FUN_0ca29b30(auStack_128,auStack_190), iVar2 == 0)) &&
           ((int)(uint)(iStack_170 == 0) <= iStack_16c)) goto LAB_0c5f2af2;
      }
      bVar9 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar9);
  }
  pcVar5 = (char *)param_2[1];
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    FUN_0ca46938(auStack_1d0,0x40,0x2cbe8de4,*param_2,puVar10);
  }
  else {
    FUN_0ca46938(auStack_1d0,0x40,0x2cc05e74,*param_2,pcVar5);
  }
  iVar2 = param_1[2];
  iVar1 = func_0x0c5975d8(iVar2);
  if ((iVar1 == 0) || (*(char *)(iVar1 + iVar2 + -1) != '/')) {
    puVar10 = auStack_1d0;
    uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar2,puVar10);
  }
  else {
    puVar10 = auStack_1d0;
    uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar2,puVar10);
  }
  if (((0xff < uVar3) || (iVar1 = FUN_0ca29b30(auStack_128,auStack_190), iVar1 != 0)) ||
     (iStack_16c < (int)(uint)(iStack_170 == 0))) {
    if (param_1[1] != 0) {
      iVar1 = 0;
      uVar3 = 0;
      do {
        iVar6 = *param_1;
        puVar7 = (undefined4 *)(iVar6 + iVar1);
        iVar2 = func_0x0c597140(*(undefined4 *)(iVar6 + iVar1),*param_2);
        if (iVar2 != 0) {
          pcVar5 = (char *)puVar7[1];
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            FUN_0ca46938(auStack_1d0,0x40,0x2cbe8de4,*(undefined4 *)(iVar6 + iVar1));
          }
          else {
            FUN_0ca46938(auStack_1d0,0x40,0x2cc05e74,*(undefined4 *)(iVar6 + iVar1),pcVar5);
          }
          iVar6 = param_1[2];
          iVar2 = func_0x0c5975d8(iVar6);
          if ((iVar2 == 0) || (*(char *)(iVar2 + iVar6 + -1) != '/')) {
            puVar10 = auStack_1d0;
            uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar6,puVar10);
          }
          else {
            puVar10 = auStack_1d0;
            uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar6,puVar10);
          }
          if (((uVar4 < 0x100) && (iVar2 = FUN_0ca29b30(auStack_128,auStack_190), iVar2 == 0)) &&
             ((int)(uint)(iStack_170 == 0) <= iStack_16c)) goto LAB_0c5f2af2;
          iVar2 = param_1[3];
          if (-1 < iVar2) {
            do {
              iVar6 = FUN_0c5f31ac(*puVar7,puVar7[1],iVar2,auStack_1d0,0x40);
              if (iVar6 == 0) {
                iVar8 = param_1[2];
                iVar6 = func_0x0c5975d8(iVar8);
                if ((iVar6 == 0) || (*(char *)(iVar6 + iVar8 + -1) != '/')) {
                  puVar10 = auStack_1d0;
                  uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar8,puVar10);
                }
                else {
                  puVar10 = auStack_1d0;
                  uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar8,puVar10);
                }
                if (((uVar4 < 0x100) && (iVar6 = FUN_0ca29b30(auStack_128,auStack_190), iVar6 == 0))
                   && ((int)(uint)(iStack_170 == 0) <= iStack_16c)) goto LAB_0c5f2af2;
              }
              bVar9 = iVar2 != 0;
              iVar2 = iVar2 + -1;
            } while (bVar9);
          }
        }
        uVar4 = param_1[1];
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 0x24;
      } while (uVar3 < uVar4);
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          iVar1 = *param_1 + uVar3 * 0x24;
          if (*(int *)(iVar1 + 0x18) != 0) {
            iVar2 = func_0x0c597140(*(int *)(iVar1 + 0x18),param_1[2]);
            if (iVar2 != 0) {
              pcVar5 = (char *)param_2[1];
              if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
                FUN_0ca46938(auStack_1d0,0x40,0x2cbe8de4,*param_2);
              }
              else {
                FUN_0ca46938(auStack_1d0,0x40,0x2cc05e74,*param_2,pcVar5);
              }
              iVar6 = *(int *)(iVar1 + 0x18);
              iVar2 = func_0x0c5975d8(iVar6);
              if ((iVar2 == 0) || (*(char *)(iVar2 + iVar6 + -1) != '/')) {
                puVar10 = auStack_1d0;
                uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar6,puVar10);
              }
              else {
                puVar10 = auStack_1d0;
                uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar6,puVar10);
              }
              if (((uVar4 < 0x100) && (iVar2 = FUN_0ca29b30(auStack_128,auStack_190), iVar2 == 0))
                 && ((int)(uint)(iStack_170 == 0) <= iStack_16c)) goto LAB_0c5f2af2;
              iVar2 = param_1[3] + -1;
              if (-1 < iVar2) {
                do {
                  iVar6 = FUN_0c5f31ac(*param_2,param_2[1],iVar2,auStack_1d0,0x40);
                  if (iVar6 == 0) {
                    iVar8 = *(int *)(iVar1 + 0x18);
                    iVar6 = func_0x0c5975d8(iVar8);
                    if ((iVar6 == 0) || (*(char *)(iVar6 + iVar8 + -1) != '/')) {
                      puVar10 = auStack_1d0;
                      uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,iVar8,puVar10);
                    }
                    else {
                      puVar10 = auStack_1d0;
                      uVar4 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,iVar8,puVar10);
                    }
                    if (((uVar4 < 0x100) &&
                        (iVar6 = FUN_0ca29b30(auStack_128,auStack_190), iVar6 == 0)) &&
                       ((int)(uint)(iStack_170 == 0) <= iStack_16c)) goto LAB_0c5f2af2;
                  }
                  bVar9 = iVar2 != 0;
                  iVar2 = iVar2 + -1;
                } while (bVar9);
              }
            }
            uVar4 = param_1[1];
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
    }
    return 0xfffffffd;
  }
LAB_0c5f2af2:
  FUN_0ca46938(param_3,param_4,0x2cbe8de4,auStack_128,puVar10);
  FUN_0ca46938(param_5,param_6,0x2cbe8de4,auStack_1d0);
  return 0;
}


