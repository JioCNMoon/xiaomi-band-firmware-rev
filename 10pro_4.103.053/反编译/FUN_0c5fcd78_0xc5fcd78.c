// FUN_0c5fcd78 @ 0xc5fcd78  (thumb)

void FUN_0c5fcd78(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_94 [24];
  int iStack_7c;
  undefined1 auStack_68 [12];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  
  uStack_b8 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_b8,auStack_94);
  iVar7 = (iStack_7c + 6) % 7;
  func_0x0c596e18(0x20105260,0,0x8c);
  iVar6 = 0;
  uVar4 = iVar7 * -0x15180;
  piVar5 = (int *)0x20105260;
  uVar1 = uStack_b8;
  do {
    uStack_b8._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    uStack_b8._0_4_ = (uint)uVar1;
    if (iVar6 <= iVar7) {
      uStack_b8 = uVar1;
      if (iVar7 == iVar6) {
        FUN_0c5fcc00();
        uVar1 = uStack_b8;
      }
      else {
        iStack_b0 = (uint)uStack_b8 + uVar4;
        iStack_ac = uStack_b8._4_4_ + ((int)uVar4 >> 0x1f) + (uint)CARRY4((uint)uStack_b8,uVar4);
        FUN_0ca52f8c(&iStack_b0,auStack_68);
        iVar8 = (iStack_54 + 0x76c) * 10000 + iStack_58 * 100 + 100 + iStack_5c;
        *piVar5 = 0;
        piVar5[1] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
        piVar5[2] = 0;
        FUN_0ca46938(auStack_68,0x40,0x2cc45be4,iVar8);
        iVar2 = FUN_0ca284b8(auStack_68,0x401);
        uVar1 = uStack_b8;
        if (-1 < iVar2) {
          iStack_b0 = 0;
          iStack_ac = 0;
          iStack_a8 = 0;
          iStack_a4 = 0;
          iStack_a0 = 0;
          iStack_9c = 0;
          iVar3 = FUN_0ca28e80(iVar2,&iStack_b0,0x18);
          FUN_0ca2661c(iVar2);
          uVar1 = uStack_b8;
          if ((iVar3 == 0x18) && (iStack_b0 == iVar8)) {
            *piVar5 = iStack_ac;
            piVar5[1] = iStack_a8;
            piVar5[2] = iStack_a4;
            piVar5[3] = iStack_a0;
            piVar5[4] = iStack_9c;
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 5;
    uVar4 = uVar4 + 0x15180;
  } while (iVar6 != 7);
  return;
}


