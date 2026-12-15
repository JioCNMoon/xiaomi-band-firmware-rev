// FUN_0c8656a0 @ 0xc8656a0  (thumb)

undefined4
FUN_0c8656a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d3a0(param_3,param_4);
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cc3c42c);
    if (((iVar3 != 0) && (iVar3 = FUN_0c1ffcb4(iVar1,0x2cc80fcc), iVar3 != 0)) &&
       (iVar4 = FUN_0c1ffbe0(iVar3,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc)), iVar4 != 0)) {
      if ((param_5 & 0xfd) == 0xc) {
        uVar2 = 0x2ccc01cc;
      }
      else {
        uVar2 = 0x2ccc01c0;
      }
      iVar3 = FUN_0c1ffd50(iVar3,uVar2);
      if ((iVar3 != 0) && (0 < *param_6)) {
        iVar4 = 0;
        do {
          iVar5 = FUN_0c20010c();
          if (iVar5 == 0) break;
          iVar6 = param_6[1] + iVar4 * 0x10;
          uVar2 = *(undefined4 *)(iVar6 + 0xc);
          FUN_0ca46938(auStack_68,0x40,0x2cc517f4,*(undefined4 *)(param_6[1] + iVar4 * 0x10),
                       *(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
          iVar6 = FUN_0c1ffbe0(iVar5,0x2ccc01dc,auStack_68);
          if (iVar6 == 0) break;
          uVar2 = FUN_0ca9d338(uVar2);
          iVar6 = FUN_0c1ffaf8(uVar2,iVar5,0x2cbe39ac);
          if (iVar6 == 0) break;
          FUN_0c1ff860(iVar3,iVar5);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *param_6);
      }
    }
  }
  uVar2 = FUN_0c1ff65c(iVar1);
  FUN_0c1feff0(iVar1);
  return uVar2;
}


