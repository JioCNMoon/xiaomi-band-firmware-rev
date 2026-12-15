// FUN_0c7c3024 @ 0xc7c3024  (thumb)

void FUN_0c7c3024(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uStack_34;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 0x48) != 0) && (*(char *)(*(int *)(param_1 + 0x48) + 0x25) != '\0')) {
    return;
  }
  piVar1 = (int *)func_0x0c596660(0x28);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cca1904,0x2cde5e58);
    return;
  }
  iVar5 = 0;
  func_0x0c595e00(piVar1,0,0x28);
  *(int **)(param_1 + 0x48) = piVar1;
  piVar1[2] = param_1;
  func_0x0c596f60(param_2,0xff,0);
  uStack_34 = uStack_34 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_34,0);
  func_0x0c597288(param_2,0,0);
  iVar2 = func_0x0c597170(param_2);
  piVar1[5] = iVar2;
  FUN_0c909364(iVar2,0x20119f74,0xff,0);
  func_0x0c5966a0(piVar1[5],0xffffff,0);
  func_0x0c595b38(piVar1[5],2,0);
  func_0x0c5964c0(piVar1[5],0x120);
  func_0x0c596ca0(piVar1[5],3);
  func_0x0c597290(piVar1[5],2,0,8);
  piVar6 = piVar1 + 5;
  iVar2 = *piVar6;
  uVar3 = FUN_0ca41974(0x2cc9971c);
  func_0x0c595c20(iVar2,uVar3);
  do {
    iVar2 = func_0x0c595bb0(param_2);
    if (iVar2 == 0) goto LAB_0c7c31d4;
LAB_0c7c30ea:
    func_0x0c597388();
    func_0x0c596248(iVar2,0x148,0x70);
    func_0x0c596f60(iVar2,0xff,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x1f0000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x1f1f);
    func_0x0c5964d0(iVar2,uStack_2c,0);
    func_0x0c597238(iVar2,0x20,0);
    func_0x0c5975c0(iVar2,0);
    func_0x0c5964b8(iVar2,0x10);
    func_0x0c596cf0(iVar2,0x4002);
    uVar3 = func_0x0c5965a8(iVar2);
    func_0x0c596248(uVar3,0x40);
    func_0x0c597290(uVar3,7,0xc,0);
    uVar4 = func_0x0c597170(iVar2);
    FUN_0c909364(uVar4,0x20119f80,0xff,0);
    func_0x0c5966a0(uVar4,0xffffff,0);
    func_0x0c5964c0(uVar4,0xe4);
    func_0x0c596ac8(uVar4,uVar3,0x14,0xc,0);
    *(int *)(iVar2 + 0x18) = iVar5;
    func_0x0c595e50(iVar2,0xc7c3275,4,piVar1);
    piVar6[1] = iVar2;
    if (iVar5 != 0) {
      if (*piVar6 != 0) {
        func_0x0c596ac8(iVar2,*piVar6,0xe,0,8);
      }
      do {
        iVar5 = iVar5 + 1;
        if (iVar5 == 3) {
          iVar5 = *piVar1;
          *(undefined1 *)((int)piVar1 + 0x25) = 1;
          if (iVar5 == 0) {
            iVar5 = FUN_0c78322c();
            *piVar1 = iVar5;
            if (iVar5 == 0) goto LAB_0c7c31f0;
          }
          if (piVar1[1] == 0) {
            iVar5 = (**(code **)(iVar5 + 0x58))(iVar5,0xc7c2e15,param_2,piVar1);
            piVar1[1] = iVar5;
          }
LAB_0c7c31f0:
          if ((char)piVar1[4] == '\0') {
            return;
          }
          if (piVar1[3] != 0) {
            FUN_0c7c2e60(piVar1);
          }
          *(undefined1 *)(piVar1 + 4) = 0;
          return;
        }
        iVar2 = func_0x0c595bb0(param_2);
        piVar6 = piVar6 + 1;
        if (iVar2 != 0) goto LAB_0c7c30ea;
LAB_0c7c31d4:
        piVar6[1] = iVar2;
      } while( true );
    }
    func_0x0c597290(iVar2,2,0,0x4e);
    iVar5 = 1;
    piVar6 = piVar6 + 1;
  } while( true );
}


