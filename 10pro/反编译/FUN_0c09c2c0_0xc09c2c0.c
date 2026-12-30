// FUN_0c09c2c0 @ 0xc09c2c0  (thumb)

int FUN_0c09c2c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  piVar4 = (int *)*piRam2010337c;
  if (((*(char *)((int)piVar4 + 0x29) != '\0') && ((char)piVar4[10] == '\0')) &&
     ((*piVar4 == 0 || (piVar4[8] == 0)))) {
    iVar2 = disturb_view_repeate_reflush();
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(*piRam2010337c + 4) = *(undefined4 *)(iRam2010329c + 8);
    puVar6 = (undefined4 *)*piRam2010337c;
    uVar3 = func_0x0c0c7738(puVar6[1]);
    *puVar6 = uVar3;
    piVar4 = (int *)*piRam2010337c;
    if (*piVar4 == 0) {
      FUN_0c0a9fa0(3,0x2cb377e4,0x8c,0x2cce1548,0x2cb3782c);
      *(undefined1 *)(*piRam2010337c + 0x28) = 0;
      return 0;
    }
    uVar3 = func_0x0c0c7718();
    FUN_0c0ad9e8(piVar4 + 2,0x16,0x2cb37858,uVar3);
    puVar6 = (undefined4 *)*piRam2010337c;
    uVar3 = func_0x0c0c76c8(puVar6 + 2,*puVar6,puVar6[1]);
    puVar6[8] = uVar3;
    func_0x0c0c7700(&uStack_3c,*(undefined4 *)(*piRam2010337c + 0x20));
    *(undefined4 *)(*piRam2010337c + 0x24) = uStack_3c;
    FUN_0c0a9fa0(4,0x2cb377e4,0x9c,0x2cce1548,0x2cb3786c);
    FUN_0c0a9fa0(4,0x2cb377e4,0x9d,0x2cce1548,0x2cb37878,*(undefined4 *)(*piRam2010337c + 0x20));
    FUN_0c0a9fa0(4,0x2cb377e4,0x9e,0x2cce1548,0x2cb37884,*(undefined4 *)*piRam2010337c);
    FUN_0c0a9fa0(4,0x2cb377e4,0x9f,0x2cce1548,0x2cb37890,*(undefined4 *)(*piRam2010337c + 4));
    FUN_0c0a9fa0(4,0x2cb377e4,0xa0,0x2cce1548,0x2cb378a0,uStack_3c);
    FUN_0c0a9fa0(4,0x2cb377e4,0xa1,0x2cce1548,0x2cb378ac,uStack_38);
    FUN_0c0a9fa0(4,0x2cb377e4,0xa2,0x2cce1548,0x2cb378bc,uStack_34);
    FUN_0c0a9fa0(4,0x2cb377e4,0xa3,0x2cce1548,0x2cb378cc,uStack_30);
    FUN_0c0a9fa0(4,0x2cb377e4,0xa4,0x2cce1548,0x2cb378dc,uStack_2c);
    FUN_0c0a9fa0(4,0x2cb377e4,0xa5,0x2cce1548,0x2cb378ec,uStack_28);
    *(undefined1 *)(*piRam2010337c + 0x28) = 1;
  }
  uVar1 = FUN_0c0a68a4(iRam2010329c,0);
  uVar5 = param_1 + 0x3f;
  iVar2 = FUN_0c0a68d8(iRam2010329c);
  if ((iVar2 == 0) || (uVar5 <= uVar1)) {
    do {
      if (*(char *)(*piRam2010337c + 0x29) == '\0') {
        iVar2 = FUN_0c0a68d8(iRam2010329c);
        if ((iVar2 == 0) || (iVar2 = FUN_0c0a68b4(iRam2010329c,0), iVar2 + uVar5 < uVar1)) {
          iVar2 = (**(code **)(*piRam2010337c + 0x2c))(uVar5,param_2);
          goto LAB_0c09c316;
        }
      }
      else {
        iVar2 = func_0x0c0c7998(*(undefined4 *)(*piRam2010337c + 0x20),uVar5);
LAB_0c09c316:
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_0c0a682c(iRam2010329c,0);
    } while (iVar2 != 0);
    FUN_0c0a9fa0(3,0x2cb377e4,0xd9,0x2cce1554,0x2cb3792c);
    uStack_3c = 0xfffffffd;
    func_0x0c0c7e38(*(undefined4 *)(*piRam2010337c + 0x20),&uStack_3c);
  }
  else {
    FUN_0c0a9fa0(3,0x2cb377e4,0xc5,0x2cce1554,0x2cb378fc,uVar5,uVar1);
  }
  return 0;
}


