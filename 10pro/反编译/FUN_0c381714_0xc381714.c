// FUN_0c381714 @ 0xc381714  (thumb)

void FUN_0c381714(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 uStack_60;
  
  switch(*(undefined1 *)(param_2 + 0xa0)) {
  case 0:
    FUN_0c381614();
    break;
  case 1:
    func_0x0c4c8980(&iStack_68,0,0x50);
    uStack_60 = 7;
    uStack_78 = 0;
    iStack_74 = 0;
    iStack_70 = 0;
    uStack_6c = 0;
    FUN_0c141fe0(0,&uStack_78);
    iVar2 = iStack_74 +
            ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
             (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
    uVar1 = iStack_70 / 1000;
    iStack_68 = uStack_78 * 1000000 + uVar1;
    iStack_64 = iStack_74 +
                (((iVar2 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
                (uint)CARRY4(uStack_78 * 999999,uStack_78) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar1);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),&iStack_68,uRam2cd464f8);
    FUN_0c130d20(6,0x2cb750f4,0x2cb71b50,0x2cb7480c,uRam2010a790);
    return;
  case 2:
    iVar2 = FUN_0c31ae94(0x2cb72514,0);
    if ((iVar2 == 0) || (*(int *)(param_1 + 800) == *(int *)(param_1 + 0x324))) {
      FUN_0c130d20(4,0x2cb75114,0x2cb71b50,0x2cb7480c);
    }
    else {
      FUN_0c37094c(param_1,param_1 + 800);
      puVar6 = *(uint **)(param_1 + 800);
      puVar4 = *(uint **)(param_1 + 0x324);
      while (puVar5 = puVar4, puVar4 != puVar6) {
        while (puVar4 = puVar5 + -3, -1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
          puVar5 = puVar4;
          if (puVar6 == puVar4) goto LAB_0c381918;
        }
        FUN_0c688864(puVar5[-1],*puVar4 & 0xfffffffe);
      }
LAB_0c381918:
      *(uint **)(param_1 + 0x324) = puVar6;
    }
    state_off(param_1,*(undefined4 *)(param_1 + 0x32c));
    return;
  default:
    FUN_0c360dfc();
    return;
  case 4:
    if ((*(char *)(param_1 + 0x5f) != '\0') && (iRam2010af60 = iRam2010af60 + 1, iRam2010af60 == 10)
       ) {
      func_0x0c4c8980(&iStack_68,0,0x40);
      FUN_0c12a8bc(&iStack_68,0x40,0x2cb4c494,0x2cb74b08,0x2cb74b2c);
      uVar7 = FUN_0c110a98(&iStack_68,0x427,0x1b6);
      iVar2 = (int)uVar7;
      if (-1 < iVar2) {
        FUN_0c110524(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
        FUN_0c112640(iVar2,0x200cc5e0,0x10c);
        FUN_0c0f9e48(iVar2);
        func_0x0c4c8980(&iStack_68,0,0x40);
        FUN_0c12a8bc(&iStack_68,0x40,0x2cb4c494,0x2cb74b08,0x2cb74b60);
        uVar7 = FUN_0c110a98(&iStack_68,0x427,0x1b6);
        iVar2 = (int)uVar7;
        if (iVar2 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(6,0x2cb74b7c,0x2cb71b50,0x2cb7480c,*puVar3);
          return;
        }
        FUN_0c110524(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
        FUN_0c112640(iVar2,0x200cc6ec,0x1178);
        FUN_0c0f9e48(iVar2);
        func_0x0c4c8980(&iStack_68,0,0x40);
        FUN_0c12a8bc(&iStack_68,0x40,0x2cb4c494,0x2cb74b08,0x2cb74b94);
        uVar7 = FUN_0c110a98(&iStack_68,0x427,0x1b6);
        iVar2 = (int)uVar7;
        if (-1 < iVar2) {
          FUN_0c110524(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
          FUN_0c112640(iVar2,0x200cd938,0xe90);
          FUN_0c0f9e48(iVar2);
          func_0x0c4c8980(&iStack_68,0,0x40);
          FUN_0c12a8bc(&iStack_68,0x40,0x2cb4c494,0x2cb74b08,0x2cb74bb0);
          uVar7 = FUN_0c110a98(&iStack_68,0x427,0x1b6);
          iVar2 = (int)uVar7;
          if (-1 < iVar2) {
            FUN_0c110524(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
            FUN_0c112640(iVar2,0x200cd864,0xd4);
            FUN_0c0f9e48(iVar2);
            func_0x0c4c8980(&iStack_68,0,0x40);
            FUN_0c12a8bc(&iStack_68,0x40,0x2cb4c494,0x2cb74b08,0x2cb4fec4);
            uVar7 = FUN_0c110a98(&iStack_68,0x427,0x1b6);
            iVar2 = (int)uVar7;
            if (-1 < iVar2) {
              FUN_0c110524(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
              FUN_0c112640(iVar2,0x200cc594,0x4c);
              FUN_0c0f9e48(iVar2);
              state_off(param_1,*(undefined4 *)(param_1 + 0x14));
              return;
            }
          }
        }
      }
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(6,0x2cb74b48,0x2cb71b50,0x2cb7480c,*puVar3);
    }
  }
  return;
}


