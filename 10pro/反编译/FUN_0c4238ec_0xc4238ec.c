// FUN_0c4238ec @ 0xc4238ec  (thumb)

int FUN_0c4238ec(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iStack_d0;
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
  
  uRam2010eb30 = 0x2cb92db8;
  uRam2010eb34 = 0x2cb92db8;
  uRam2010eb38 = 0x2cb92db8;
  uRam2010eb3c = 0;
  uRam2010eb40 = 0;
  uRam2010eb44 = 1;
  uRam2010eb48 = 0;
  iVar1 = param_2;
  FUN_0c130d20(6,0x2cb92dc8,0x2cb9406c,0x2cd1d914,param_1,param_2);
  if (param_1 < 8) {
    FUN_0c141fe0(0,&uStack_c0);
    uVar2 = param_1 * 0x15180;
    uVar3 = uVar2 + uStack_c0;
    iVar4 = iStack_bc + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uStack_c0);
    uStack_58 = uVar3;
    iStack_54 = iVar4;
    FUN_0c1349ac(&uStack_58,auStack_b0);
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 == 0) {
      iStack_d0 = 0;
    }
    else {
      iStack_d0 = 0;
      do {
        if (((*(char *)(iVar1 + 0x14) != '\0') &&
            ((int)(uint)(uVar3 < *(uint *)(iVar1 + 0xc)) <= iVar4)) &&
           (iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)))) {
          if (param_2 == iStack_d0) {
            return iVar1;
          }
          iStack_d0 = iStack_d0 + 1;
        }
        iVar1 = func_0x0c4c84f8(0x200cf55c);
      } while (iVar1 != 0);
    }
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,&uStack_58);
          if (((iStack_78 != iStack_a4) || (iStack_74 != iStack_a0)) || (iStack_70 != iStack_9c))
          break;
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
          if (iVar1 == 0) goto LAB_0c423a48;
        }
        if ((-iVar4 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar3)) &&
           ((((iStack_a4 != iStack_4c || (iStack_48 != iStack_a0)) || (iStack_44 != iStack_9c)) &&
            ((iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)) &&
             (*(char *)(iVar1 + 0x14) == '\0')))))) {
          if (param_2 == iStack_d0) {
            return iVar1;
          }
          iStack_d0 = iStack_d0 + 1;
        }
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c423a48:
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,&uStack_58);
          if (((iStack_78 != iStack_a4) || (iStack_74 != iStack_a0)) || (iStack_70 != iStack_9c))
          break;
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
          if (iVar1 == 0) goto LAB_0c423acc;
        }
        if ((((-iVar4 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar3)) && (iStack_a4 == iStack_4c)) &&
            ((iStack_48 == iStack_a0 &&
             ((iStack_44 == iStack_9c && (*(char *)(iVar1 + 0x14) == '\0')))))) &&
           ((iStack_50 != 0 || iStack_54 != 0) || uStack_58 != 0)) {
          if (param_2 == iStack_d0) {
            return iVar1;
          }
          iStack_d0 = iStack_d0 + 1;
        }
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c423acc:
    if (param_1 == 0) {
      iVar1 = func_0x0c4c8c50(0x200cf55c);
      if (iVar1 != 0) {
        do {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = param_1;
          FUN_0c1349ac(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = param_1;
          FUN_0c1349ac(&uStack_c8,&uStack_58);
          if (((((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) && (iStack_70 == iStack_9c))
              && ((iStack_78 == iStack_4c && (iStack_74 == iStack_48)))) &&
             ((iStack_70 == iStack_44 && (iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)))))) {
            if (param_2 == iStack_d0) {
              return iVar1;
            }
            iStack_d0 = iStack_d0 + 1;
          }
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
        } while (iVar1 != 0);
      }
    }
    else {
      iVar1 = func_0x0c4c8c50(0x200cf55c);
      if (iVar1 != 0) {
        do {
          FUN_0c130d20(6,0x2cb92df0,0x2cb9406c,0x2cd1d914);
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,&uStack_58);
          if (((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) &&
             ((iStack_70 == iStack_9c &&
              (((iStack_78 == iStack_4c && (iStack_74 == iStack_48)) && (iStack_70 == iStack_44)))))
             ) {
            if (param_2 == iStack_d0) {
              return iVar1;
            }
            iStack_d0 = iStack_d0 + 1;
          }
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
        } while (iVar1 != 0);
      }
    }
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0c1349ac(&uStack_c8,&uStack_58);
          if (((((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) && (iStack_70 == iStack_9c))
              && (((iStack_78 != iStack_4c || (iStack_74 != iStack_48)) || (iStack_70 != iStack_44))
                 )) && ((iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)) &&
                        (*(char *)(iVar1 + 0x14) == '\0')))) break;
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
          if (iVar1 == 0) goto LAB_0c423d28;
        }
        if (param_2 == iStack_d0) {
          return iVar1;
        }
        iStack_d0 = iStack_d0 + 1;
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c423d28:
    FUN_0c130d20(3,0x2cb92e0c,0x2cb9406c,0x2cd1d914,param_1,param_2);
  }
  else {
    FUN_0c130d20(3,0x2cb92d64,0x2cb9406c,0x2cd1d914,param_1,iVar1);
  }
  return 0x2010eb30;
}


