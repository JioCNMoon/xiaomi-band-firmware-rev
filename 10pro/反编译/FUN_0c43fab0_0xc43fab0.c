// FUN_0c43fab0 @ 0xc43fab0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43fab0(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_40;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,_FUN_0c43fe10,0x2cd1e9e0);
    return;
  }
  uRam2010fcd0 = FUN_0c131664(0);
  FUN_0c130d20(4,0x2cb95dc8,_FUN_0c43fe10,0x2cd1e9e0);
  pcRam2010fcc8 = (char *)func_0x0c4c7a40(0x70);
  if (pcRam2010fcc8 != (char *)0x0) {
    func_0x0c4c9520(pcRam2010fcc8,0,0x70);
    pcVar1 = pcRam2010fcc8;
    *(undefined4 *)(pcRam2010fcc8 + 0x3c) = param_1;
    *(int *)(pcVar1 + 0x28) = param_2;
    uVar4 = FUN_0c125c38(0x2cb95b30);
    uVar4 = FUN_0c9a7260(param_2,uVar4,0,0,0);
    *(undefined4 *)(pcVar1 + 0x20) = uVar4;
    FUN_0c40a9a4(uVar4,0xffffff);
    uVar4 = FUN_0c9a7244(*(undefined4 *)(pcVar1 + 0x28));
    *(undefined4 *)(pcVar1 + 0x24) = uVar4;
    func_0x0c4c93c0(uVar4,0x74,0);
    func_0x0c4c9188(*(undefined4 *)(pcVar1 + 0x24),2,0,0x38);
    func_0x0c4c8628(*(undefined4 *)(pcVar1 + 0x24),0x150,0x1a8);
    uVar4 = *(undefined4 *)(pcVar1 + 0x24);
    iVar13 = 0x12;
    iVar10 = 0;
    iVar8 = 0x200d0338;
    do {
      iVar9 = 0;
      iVar12 = iVar8;
      while( true ) {
        uVar5 = FUN_0c988474(uVar4);
        iVar11 = iVar10 * 2 + iVar9;
        *(undefined4 *)(pcRam2010fcc8 + (iVar11 + 0x10) * 4) = uVar5;
        func_0x0c4c8628(uVar5,0x96,0x5a);
        func_0x0c4c8500(uVar5,0x80,0);
        func_0x0c4c9188(uVar5,1,(-iVar9 & 0xa2U) + 0xc,iVar13);
        func_0x0c4c8cb8(uVar5,0x222222,0);
        func_0x0c4c8cb8(uVar5,0x1e1e1e,0x20);
        func_0x0c4c83f0(uVar5,&UNK_0c4fff2d,7,iVar12);
        uVar6 = func_0x0c4c8f30(uVar4);
        add_btn(uVar6,0);
        func_0x0c4c8a70(uVar6,0xffffff,0);
        func_0x0c4c8d60(uVar6,0x2cbbd668,(int)*(short *)(iVar12 + -8));
        func_0x0c4c8ef0(uVar6,uVar5,2,0xfffffffc,10);
        uVar7 = Keyboard(0x2010d06c);
        func_0x0c4c8e78(uVar6,uVar7,0);
        uVar6 = func_0x0c4c8f30(uVar4);
        uVar7 = Keyboard(0x2010cec8);
        func_0x0c4c8e78(uVar6,uVar7,0);
        func_0x0c4c8a70(uVar6,0x999999,0);
        func_0x0c4c8830(uVar6,2,0);
        uVar7 = FUN_0c125c38(0x2cb962d8);
        func_0x0c4c9490(uVar6,uVar7);
        func_0x0c4c8530(uVar6,0x99,0);
        func_0x0c4c8ef0(uVar6,uVar5,2,0,0x38);
        pcVar2 = pcRam2010fcc8;
        iVar12 = iVar12 + 0x10;
        *(undefined4 *)(pcRam2010fcc8 + (iVar11 + 0x16) * 4) = uVar6;
        if (iVar9 != 0) break;
        iVar9 = 1;
      }
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0x20;
      iVar13 = iVar13 + 100;
    } while (iVar10 != 3);
    uVar5 = *(undefined4 *)(pcVar1 + 0x24);
    uVar4 = func_0x0c4c8f30(uVar5);
    pcVar3 = pcRam2010fcc8;
    *(undefined4 *)(pcVar2 + 0x14) = uVar4;
    TpModel(*(undefined4 *)(pcVar3 + 0x14),0);
    uVar6 = *(undefined4 *)(pcRam2010fcc8 + 0x14);
    uVar4 = FUN_0c125c38(0x2cb95d44);
    func_0x0c4c9490(uVar6,uVar4);
    func_0x0c4c9188(*(undefined4 *)(pcRam2010fcc8 + 0x14),5,0,0x144);
    FUN_0c43f764(uVar5);
    uVar4 = func_0x0c4c8d58(*(undefined4 *)(pcVar1 + 0x28),0);
    func_0x0c4c7fa0(uVar4,0x2cb95e00);
    func_0x0c4c9188(uVar4,5,0);
    uVar4 = func_0x0c4c8d58(*(undefined4 *)(pcVar1 + 0x28),0);
    func_0x0c4c8628(uVar4,0xa0,0x50);
    func_0x0c4c9188(uVar4,5,0,0xfffffffc);
    func_0x0c4c7fa0(uVar4,0x2cb861c4);
    func_0x0c4c8960(uVar4,0x40000);
    uVar4 = FUN_0c988474(uVar4);
    *(undefined4 *)(pcRam2010fcc8 + 0x18) = uVar4;
    func_0x0c4c83f0(uVar4,&UNK_0c4ff579,7,0);
    func_0x0c4c8628(uVar4,0xa0,0x50);
    uVar5 = func_0x0c4c8d58(uVar4,0);
    func_0x0c4c7fa0(uVar5,0x2cb95e28);
    func_0x0c4c9188(uVar5,9,0);
    if (*pcRam2010fcc8 == '\0') {
      uStack_40 = CONCAT13(uStack_40._3_1_,0x270000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x7af7);
      func_0x0c4c8cb8(uVar4,uStack_40);
      func_0x0c4c8cb8(uVar4,0xc6ee6,0x20);
    }
    func_0x0c4c8960(*(undefined4 *)(pcVar1 + 0x24),1);
    return;
  }
  FUN_0c130d20(3,0x2cb95de8,_FUN_0c43fe10,0x2cd1e9e0);
  return;
}


