// FUN_0c6247ec @ 0xc6247ec  (thumb)

int FUN_0c6247ec(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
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
    FUN_0ca61a5c(1,&uStack_c0);
    param_1 = param_1 * 0x15180;
    uVar2 = param_1 + uStack_c0;
    iVar3 = iStack_bc + ((int)param_1 >> 0x1f) + (uint)CARRY4(param_1,uStack_c0);
    uStack_58 = uVar2;
    iStack_54 = iVar3;
    FUN_0ca52f8c(&uStack_58,auStack_b0);
    iVar1 = func_0x0c5961e0(0x200d929c);
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        if (((*(char *)(iVar1 + 0x14) != '\0') &&
            ((int)(uint)(uVar2 < *(uint *)(iVar1 + 0xc)) <= iVar3)) &&
           (iVar3 < (int)(uint)(uVar2 < *(uint *)(iVar1 + 0x10)))) {
          if (param_2 == iVar4) {
            return iVar1;
          }
          iVar4 = iVar4 + 1;
        }
        iVar1 = func_0x0c596278(0x200d929c);
      } while (iVar1 != 0);
    }
    iVar1 = func_0x0c5961e0(0x200d929c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0ca52f8c(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0ca52f8c(&uStack_c8,&uStack_58);
          if (((iStack_78 != iStack_a4) || (iStack_74 != iStack_a0)) || (iStack_70 != iStack_9c))
          break;
          iVar1 = func_0x0c596278(0x200d929c,iVar1);
          if (iVar1 == 0) goto LAB_0c62490e;
        }
        if ((-iVar3 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar2)) &&
           ((((iStack_a4 != iStack_4c || (iStack_48 != iStack_a0)) || (iStack_44 != iStack_9c)) &&
            ((iVar3 < (int)(uint)(uVar2 < *(uint *)(iVar1 + 0x10)) &&
             (*(char *)(iVar1 + 0x14) == '\0')))))) {
          if (param_2 == iVar4) {
            return iVar1;
          }
          iVar4 = iVar4 + 1;
        }
        iVar1 = func_0x0c596278(0x200d929c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c62490e:
    iVar1 = func_0x0c5961e0(0x200d929c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0ca52f8c(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0ca52f8c(&uStack_c8,&uStack_58);
          if (((iStack_78 != iStack_a4) || (iStack_74 != iStack_a0)) || (iStack_70 != iStack_9c))
          break;
          iVar1 = func_0x0c596278(0x200d929c,iVar1);
          if (iVar1 == 0) goto LAB_0c624990;
        }
        if ((((-iVar3 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar2)) && (iStack_a4 == iStack_4c)) &&
            ((iStack_48 == iStack_a0 &&
             ((iStack_44 == iStack_9c && (*(char *)(iVar1 + 0x14) == '\0')))))) &&
           ((iStack_50 != 0 || iStack_54 != 0) || uStack_58 != 0)) {
          if (param_2 == iVar4) {
            return iVar1;
          }
          iVar4 = iVar4 + 1;
        }
        iVar1 = func_0x0c596278(0x200d929c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c624990:
    iVar1 = func_0x0c5961e0(0x200d929c);
    if (iVar1 != 0) {
      do {
        uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
        uStack_c4 = 0;
        FUN_0ca52f8c(&uStack_c8,auStack_84);
        uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
        uStack_c4 = 0;
        FUN_0ca52f8c(&uStack_c8,&uStack_58);
        if (((((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) && (iStack_70 == iStack_9c)) &&
            ((iStack_78 == iStack_4c && (iStack_74 == iStack_48)))) && (iStack_70 == iStack_44)) {
          if (param_2 == iVar4) {
            return iVar1;
          }
          iVar4 = iVar4 + 1;
        }
        iVar1 = func_0x0c596278(0x200d929c,iVar1);
      } while (iVar1 != 0);
    }
    iVar1 = func_0x0c5961e0(0x200d929c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = 0;
          FUN_0ca52f8c(&uStack_c8,auStack_84);
          uStack_c8 = *(undefined4 *)(iVar1 + 0x10);
          uStack_c4 = 0;
          FUN_0ca52f8c(&uStack_c8,&uStack_58);
          if (((iStack_78 == iStack_a4) && (iStack_74 == iStack_a0)) &&
             (((iStack_70 == iStack_9c &&
               (((iStack_78 != iStack_4c || (iStack_74 != iStack_48)) || (iStack_70 != iStack_44))))
              && ((iVar3 < (int)(uint)(uVar2 < *(uint *)(iVar1 + 0x10)) &&
                  (*(char *)(iVar1 + 0x14) == '\0')))))) break;
          iVar1 = func_0x0c596278(0x200d929c,iVar1);
          if (iVar1 == 0) {
            return 0;
          }
        }
        if (param_2 == iVar4) {
          return iVar1;
        }
        iVar1 = func_0x0c596278(0x200d929c,iVar1);
        iVar4 = iVar4 + 1;
      } while (iVar1 != 0);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc4d50c,0x2cc75950,0x2cdc72c8,param_1);
  }
  return 0;
}


