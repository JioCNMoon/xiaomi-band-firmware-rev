// FUN_0c4235d8 @ 0xc4235d8  (thumb)

int FUN_0c4235d8(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined1 auStack_b0 [12];
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_84 [12];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  if (param_1 < 8) {
    FUN_0c141fe0(0,&uStack_c0);
    uVar3 = param_1 * 0x15180;
    uVar5 = uVar3 + uStack_c0;
    iVar6 = iStack_bc + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uStack_c0);
    uStack_58 = uVar5;
    iStack_54 = iVar6;
    FUN_0c1349ac(&uStack_58,auStack_b0);
    iVar1 = (**(code **)(iRam200eb658 + 8))(0x1b);
    if (iVar1 == 0) {
      iVar2 = FUN_0c3ff4a4();
      if (iVar2 == 0) {
        if (param_1 == 0) {
          iVar1 = func_0x0c4c8c50(0x200cf55c);
          if (iVar1 != 0) {
            iVar2 = 0;
            do {
              uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
              uStack_c4 = param_1;
              FUN_0c1349ac(&uStack_c8,auStack_84);
              uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
              uStack_c4 = param_1;
              FUN_0c1349ac(&uStack_c8,&uStack_58);
              if (((((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) &&
                   (iStack_70 == iStack_9c)) ||
                  (-iVar6 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar5))) &&
                 (iVar6 < (int)(uint)(uVar5 < *(uint *)(iVar1 + 0x10)))) {
                if (*(char *)(iVar1 + 0x14) == '\0') {
                  if (((iStack_a4 != iStack_4c) || (iStack_48 != iStack_a0)) ||
                     ((iStack_44 != iStack_9c ||
                      ((iStack_50 != 0 || iStack_54 != 0) || uStack_58 != 0)))) goto LAB_0c423688;
                }
                else if (((iStack_a4 != iStack_4c) || (iStack_48 != iStack_a0)) ||
                        (iStack_44 != iStack_9c)) {
LAB_0c423688:
                  iVar2 = iVar2 + 1;
                }
              }
              iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
              if (iVar1 == 0) {
                return iVar2;
              }
            } while( true );
          }
        }
        else {
          iVar1 = func_0x0c4c8c50(0x200cf55c);
          if (iVar1 != 0) {
            iVar4 = 0;
            do {
              uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
              uStack_c4 = iVar2;
              FUN_0c1349ac(&uStack_c8,auStack_84);
              uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
              uStack_c4 = iVar2;
              FUN_0c1349ac(&uStack_c8,&uStack_58);
              if ((((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) &&
                  (iStack_70 == iStack_9c)) ||
                 (-iVar6 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar5))) {
                if ((iStack_a4 == iStack_4c) && (iStack_48 == iStack_a0)) {
                  if (iStack_44 == iStack_9c) {
                    if (*(char *)(iVar1 + 0x14) == '\0') {
LAB_0c4237bc:
                      if ((iStack_44 != iStack_9c) ||
                         ((iStack_50 != 0 || iStack_54 != 0) || uStack_58 != 0)) goto LAB_0c42370a;
                    }
                  }
                  else {
                    if ((int)(uint)(uVar5 < *(uint *)(iVar1 + 0x10)) <= iVar6) goto LAB_0c423766;
                    if ((*(char *)(iVar1 + 0x14) == '\0') || (iStack_9c != iStack_44))
                    goto LAB_0c4237bc;
                  }
                }
                else if (iVar6 < (int)(uint)(uVar5 < *(uint *)(iVar1 + 0x10))) goto LAB_0c42370a;
              }
              else if ((iStack_a4 == iStack_4c) && (iStack_48 == iStack_a0)) {
LAB_0c423766:
                if ((iStack_44 == iStack_9c) &&
                   ((-iVar6 < (int)(uint)(*(uint *)(iVar1 + 0x10) < uVar5) &&
                    (*(char *)(iVar1 + 0x14) == '\0')))) {
LAB_0c42370a:
                  iVar4 = iVar4 + 1;
                }
              }
              iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
              if (iVar1 == 0) {
                return iVar4;
              }
            } while( true );
          }
        }
      }
      else {
        iVar2 = func_0x0c4c8c50(0x200cf55c);
        if (iVar2 != 0) {
          iVar4 = 0;
          do {
            uStack_c8 = *(undefined4 *)(iVar2 + 0xc);
            uStack_c4 = iVar1;
            FUN_0c1349ac(&uStack_c8,auStack_84);
            uStack_c8 = *(undefined4 *)(iVar2 + 0x10);
            uStack_c4 = iVar1;
            FUN_0c1349ac(&uStack_c8,&uStack_58);
            if (((((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) && (iStack_70 == iStack_9c)
                 ) || (-iVar6 < (int)(uint)(*(uint *)(iVar2 + 0xc) < uVar5))) &&
               ((iVar6 < (int)(uint)(uVar5 < *(uint *)(iVar2 + 0x10)) &&
                (((iStack_a4 != iStack_4c || (iStack_48 != iStack_a0)) ||
                 ((iStack_44 != iStack_9c || ((iStack_50 != 0 || iStack_54 != 0) || uStack_58 != 0))
                 )))))) {
              iVar4 = iVar4 + 1;
            }
            iVar2 = func_0x0c4c84f8(0x200cf55c,iVar2);
          } while (iVar2 != 0);
          return iVar4;
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cb92d94,0x2cb92d88,0x2cd1d92c);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb92d64,0x2cb9406c,0x2cd1d92c,param_1);
  }
  return 0;
}


