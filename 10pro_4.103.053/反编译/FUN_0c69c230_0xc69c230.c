// FUN_0c69c230 @ 0xc69c230  (thumb)

void FUN_0c69c230(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint auStack_78 [3];
  int iStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar1 = func_0x0c596d10();
  iVar6 = *(int *)(iVar1 + 0x70);
  iVar2 = func_0x0c597408(param_1);
  if ((((iVar2 != 0) && (iVar6 != 0)) && (*(char *)(iVar1 + 4) == '\x04')) &&
     (*(int *)(iVar6 + 4) == 0x70000)) {
    uVar4 = *(uint *)(iVar6 + 8);
    if ((uVar4 == 2) || (uVar4 == 4)) {
      iVar7 = 0xe;
      iVar8 = *(int *)(iVar6 + 0xc);
      do {
        iVar5 = iVar2 + iVar7 * 0x20;
        if (((*(int *)(iVar5 + 0x1c) != 0) || (*(int *)(iVar5 + 0x20) != 0)) ||
           ((*(int *)(iVar2 + (iVar7 + 1) * 0x20 + 4) != 0 ||
            ((((*(int *)(iVar5 + 0x28) != 0 || (*(int *)(iVar5 + 0x2c) != 0)) ||
              (*(int *)(iVar5 + 0x30) != 0)) ||
             ((*(int *)(iVar5 + 0x34) != 0 || (*(int *)(iVar5 + 0x38) != 0)))))))) {
          if (iVar7 != 0) {
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_64 = 0;
            uStack_58 = 0;
            uVar3 = func_0x0c596e18(auStack_54,0,0x2c);
            iVar5 = iVar7 >> 1;
            if (iVar8 == 0) goto LAB_0c69c2ea;
            if (iVar8 == iVar5) {
              auStack_78[0] = (uint)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18)) >> 1;
            }
            else {
              if (iVar8 != iVar7) {
                return;
              }
              auStack_78[0] = *(uint *)(iVar2 + 0x18);
            }
            goto LAB_0c69c2ee;
          }
          break;
        }
        bVar9 = iVar7 != 0;
        iVar7 = iVar7 + -1;
      } while (bVar9);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_64 = 0;
      uStack_58 = 0;
      uVar3 = func_0x0c596e18(auStack_54,0,0x2c);
      if (iVar8 == 0) {
        iVar5 = 0;
LAB_0c69c2ea:
        auStack_78[0] = *(uint *)(iVar2 + 0x14);
LAB_0c69c2ee:
        auStack_78[1] = 0;
        if (*(char *)(iVar2 + 0xb) == '\0') {
          FUN_0ca52f8c(auStack_78,uVar3);
        }
        else {
          uVar4 = *(char *)(iVar2 + 0xc) * 900;
          auStack_78[2] = uVar4 + auStack_78[0];
          iStack_6c = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,auStack_78[0]);
          FUN_0ca53124(auStack_78 + 2,uVar3);
        }
        func_0x0c595ee0(&uStack_64,0x10,0x2cc651a8,uStack_4c,uStack_50);
        if ((int)((uint)*(byte *)(iVar6 + 0x5c) << 0x19) < 0) {
          func_0x0c596b38(*(undefined4 *)(iVar6 + 0x1c));
        }
        *(undefined1 *)(iVar6 + 0x5a) = 2;
        *(byte *)(iVar6 + 0x5c) = *(byte *)(iVar6 + 0x5c) | 0x40;
        iVar2 = func_0x0c5975d8(&uStack_64);
        uVar3 = func_0x0c596660(iVar2 + 1);
        *(undefined4 *)(iVar6 + 0x1c) = uVar3;
        func_0x0c597048(uVar3,&uStack_64);
        func_0x0c596f78(auStack_78 + 2,&uStack_64,*(undefined4 *)(iVar6 + 0x2c),
                        *(undefined4 *)(iVar6 + 0x48),*(undefined4 *)(iVar6 + 0x44),0x1fffffff,0);
        if (iVar7 < 1) {
          iVar2 = auStack_78[2] + *(int *)(iVar1 + 8);
        }
        else if (iVar8 == iVar5) {
          iVar2 = *(int *)(iVar1 + 8) +
                  ((int)(((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 8)) + 1) - auStack_78[2]) >> 1)
          ;
          *(int *)(iVar1 + 8) = iVar2;
          iVar2 = iVar2 + auStack_78[2];
        }
        else if (iVar8 == iVar7) {
          iVar2 = *(int *)(iVar1 + 0x10);
          *(uint *)(iVar1 + 8) = iVar2 - auStack_78[2];
        }
        else {
          iVar2 = *(int *)(iVar1 + 8) + auStack_78[2];
        }
        *(int *)(iVar1 + 0x10) = iVar2;
      }
    }
    else if (uVar4 < 2) {
      *(undefined1 *)(iVar6 + 0x58) = 0xff;
    }
  }
  return;
}


