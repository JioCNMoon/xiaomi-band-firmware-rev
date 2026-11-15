//  @ 0xc2fd5e0  (thumb)

int FUN_0c2fd5e0(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puStack_68;
  uint uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_40;
  char cStack_3f;
  undefined1 auStack_3e [16];
  short sStack_2e;
  uint uStack_2c;
  undefined4 uVar6;
  
  iVar2 = FUN_0c2f7964(0,param_1);
  if (iVar2 == 0) {
    iVar7 = -0x71;
  }
  else if ((*(char *)(iVar2 + 0x18) == '\0') || (*(char *)(iVar2 + 0x18) == '\x05')) {
    uVar5 = *(uint *)(iVar2 + 0x2c);
    if (((*(uint *)(iVar2 + 0x24) ^ param_1) & uVar5) == 0) {
      if (~uVar5 == (param_1 & ~uVar5)) {
        return 0;
      }
    }
    else {
      FUN_0c2f772c(iVar2,param_1,&uStack_50);
      param_1 = uStack_50;
    }
    iVar9 = iVar2 + 0x80;
    iVar8 = iVar2 + 0x84;
    func_0x0c46a920();
    uStack_50 = FUN_0c2f7a88(iVar2,iVar9,iVar8);
    if (uStack_50 == 0) {
      iVar7 = -0xc;
    }
    else {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_4c = 0;
      uStack_4a = 0;
      bStack_40 = 0;
      iVar7 = -0x6e;
      uStack_2c = param_1;
      func_0x0c0669c8(auStack_3e,iVar2 + 4,0x10);
      for (; bStack_40 < 5; bStack_40 = bStack_40 + 1) {
        iVar3 = FUN_0c2f653c(param_1,0,iVar2);
        iVar7 = 0;
        if (-1 < iVar3) break;
        uStack_5c = 0;
        uStack_58 = 0;
        iStack_54 = -0x6e;
        uStack_60 = 0;
        uStack_5e = 0;
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar4 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        puStack_68 = (undefined1 *)ppuRam200d305c;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
        sStack_2e = -0x10;
        cStack_3f = '\0';
        ppuRam200d305c = &puStack_68;
        *(undefined2 *)(uStack_50 + 0x14) = 0x3000;
        *(undefined **)(uStack_50 + 0xc) = &UNK_0c37c25b;
        *(uint **)(uStack_50 + 0x10) = &uStack_50;
        uStack_64 = param_1;
        FUN_0c2f7000(iVar2);
        do {
          iVar7 = FUN_0c2fd564(&uStack_4c,0,0x14);
          if (iVar7 == -0x6e) {
            func_0x0c471b28(&puStack_68);
            iVar7 = -0x6e;
            goto LAB_0c2fd6e0;
          }
        } while (cStack_3f == '\0');
        iVar7 = (int)sStack_2e;
        if (iVar7 < 0) {
          func_0x0c471b28(&puStack_68);
          break;
        }
        FUN_0c2fd564(&uStack_60,0,0x14);
        iVar7 = iStack_54;
        func_0x0c471b28(&puStack_68);
        if (-1 < iVar7) break;
LAB_0c2fd6e0:
      }
      func_0x0c03bfe0(&uStack_4c);
      uVar5 = uStack_50;
      iVar3 = FUN_0c2f7a34(iVar2);
      if (iVar3 == 0) {
        iVar2 = 0;
        iVar8 = 0;
        iVar9 = 0;
      }
      if (uVar5 != 0) {
        FUN_0c2f9524(iVar2,uVar5,iVar9,iVar8);
      }
    }
    FUN_0c2f76e4();
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}


