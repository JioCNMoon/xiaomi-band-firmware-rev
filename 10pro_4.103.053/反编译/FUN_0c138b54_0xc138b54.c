// FUN_0c138b54 @ 0xc138b54  (thumb)

void FUN_0c138b54(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  *(undefined1 *)(param_1 + 0x129b) = 4;
  iVar4 = *(int *)(param_1 + 0x121c) + *(int *)(param_1 + 0x11e8);
  FUN_0c138078(&iStack_f8,&iStack_f0,auStack_a8,param_3,param_4,iVar4,
               *(undefined4 *)(param_1 + 0x11e0),*(int *)(param_1 + 0x121c),
               *(undefined4 *)(param_1 + 0x13e0));
  if (((*(int *)(param_1 + 0x1214) != 0) && (*(int *)(param_1 + 0x1234) == 0)) &&
     (*(int *)(param_1 + 0x11e0) == 4)) {
    FUN_0c138078(&iStack_f4,&iStack_ec,auStack_68,param_3 + iVar4 * 4,param_4,iVar4,2,
                 *(undefined4 *)(param_1 + 0x121c),*(undefined4 *)(param_1 + 0x13e0));
    uVar2 = iStack_ec - iStack_f0;
    if ((int)uVar2 < 0) {
      iStack_f8 = (iStack_f8 >> (iStack_f0 - iStack_ec & 0xffU)) - iStack_f4;
      iStack_f0 = iStack_ec;
    }
    else if ((int)uVar2 < 0x20) {
      iStack_f8 = iStack_f8 - (iStack_f4 >> (uVar2 & 0xff));
    }
    iVar6 = 3;
    FUN_0c132428(param_2,auStack_68,*(undefined4 *)(param_1 + 0x121c));
    iVar5 = (param_5 & 1) + param_5;
    do {
      FUN_0c12acb4(auStack_c8,param_1 + 0x1190,param_2,iVar6,*(undefined4 *)(param_1 + 0x121c));
      FUN_0c135388(auStack_e8,auStack_c8,*(undefined4 *)(param_1 + 0x121c),
                   *(undefined4 *)(param_1 + 0x13e0));
      FUN_0c129f3c(iVar5,param_3,auStack_e8,iVar4 * 2,*(undefined4 *)(param_1 + 0x121c),
                   *(undefined4 *)(param_1 + 0x13e0));
      FUN_0c1358b0(&iStack_108,&iStack_100,iVar5 + *(int *)(param_1 + 0x121c) * 2,
                   iVar4 - *(int *)(param_1 + 0x121c));
      FUN_0c1358b0(&iStack_104,&iStack_fc,iVar5 + (*(int *)(param_1 + 0x121c) + iVar4) * 2,
                   iVar4 - *(int *)(param_1 + 0x121c));
      if (iStack_100 - iStack_fc < 0) {
        iStack_108 = iStack_108 >> (iStack_fc - iStack_100 & 0xffU);
        iVar1 = iStack_fc;
      }
      else {
        iStack_104 = iStack_104 >> (iStack_100 - iStack_fc & 0xffU);
        iVar1 = iStack_100;
      }
      iVar3 = iStack_104 + iStack_108;
      uVar2 = -iVar1 - iStack_f0;
      if ((int)uVar2 < 0) {
        if (((int)(uVar2 + 0x1f) < 0 == SCARRY4(uVar2,0x1f)) &&
           (iVar3 < iStack_f8 >> (iStack_f0 + iVar1 & 0xffU))) goto LAB_0c138c98;
      }
      else if (iVar3 >> (uVar2 & 0xff) < iStack_f8) {
LAB_0c138c98:
        *(char *)(param_1 + 0x129b) = (char)iVar6;
        iStack_f8 = iVar3;
        iStack_f0 = -iVar1;
      }
      bVar7 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar7);
  }
  if (*(char *)(param_1 + 0x129b) == '\x04') {
    FUN_0c132428(param_2,auStack_a8,*(undefined4 *)(param_1 + 0x121c));
    return;
  }
  return;
}


