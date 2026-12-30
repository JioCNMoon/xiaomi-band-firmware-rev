// FUN_0c524e48 @ 0xc524e48  (thumb)

void FUN_0c524e48(void)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  byte abStack_90 [10];
  byte abStack_86 [22];
  char acStack_70 [76];
  byte *pbVar12;
  
  if (iRam20118f00 != 0) {
    if (iRam20118f0c != 0) {
      func_0x0c4c8de8(iRam20118f0c);
    }
    iRam20118f0c = FUN_0c9a7244(iRam20118f00);
    FUN_0c9b68fc(iRam20118f00,1);
    iVar8 = iRam20118f0c;
    uVar4 = FUN_0c125c38(0x2cbc7ef4);
    FUN_0c9a7260(iVar8,uVar4,1,0,0);
    if ((iRam20118f00 != 0) && (iRam20118f0c != 0)) {
      FUN_0c524c8c();
    }
    pcVar5 = (char *)FUN_0c3ff2fc();
    uVar4 = func_0x0c4c81e0(iRam20118f0c,0);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8900(uVar4,0);
    func_0x0c4c8770(uVar4,0);
    func_0x0c4c9188(uVar4,1,6,0x3a);
    func_0x0c4c89c0(uVar4,0);
    func_0x0c4c7c60(uVar4,0);
    func_0x0c4c80a0(uVar4,0);
    func_0x0c4c93c0(uVar4,0);
    func_0x0c4c91b0(uVar4,0x10);
    uVar6 = func_0x0c4c8f30(uVar4);
    func_0x0c4c8628(uVar6,0x144,0x200007d1);
    func_0x0c4c89f0(uVar6,0x20118e44,0);
    uVar7 = FUN_0c125c38(0x2cbc7f08);
    func_0x0c4c9490(uVar6,uVar7);
    func_0x0c4c9188(uVar6,1,0,0x10);
    uVar7 = func_0x0c4c8f30(uVar4);
    func_0x0c4c89f0(uVar7,0x20118e38,0);
    func_0x0c4c8628(uVar7,0x144,0x200007d1);
    func_0x0c4c9490(uVar7,pcVar5 + 0x20);
    func_0x0c4c8ef0(uVar7,uVar6,0xd,0,1);
    uVar6 = func_0x0c4c81e0(iRam20118f0c,0);
    func_0x0c4c8628(uVar6,0x144,0x200007d1);
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8900(uVar6,0);
    func_0x0c4c8ef0(uVar6,uVar4,0xd,0,8);
    func_0x0c4c89c0(uVar6,0);
    func_0x0c4c7c60(uVar6,0);
    func_0x0c4c80a0(uVar6,0);
    func_0x0c4c93c0(uVar6,0);
    func_0x0c4c91b0(uVar6,0x10);
    uVar4 = func_0x0c4c8f30(uVar6);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    func_0x0c4c89f0(uVar4,0x20118e44,0);
    uVar7 = FUN_0c125c38(uRam2cd1a65c);
    func_0x0c4c9490(uVar4,uVar7);
    func_0x0c4c9188(uVar4,1,0,0x10);
    uVar7 = func_0x0c4c8f30(uVar6);
    func_0x0c4c89f0(uVar7,0x20118e38,0);
    func_0x0c4c8628(uVar7,0x144,0x200007d1);
    func_0x0c4c9490(uVar7,pcVar5);
    func_0x0c4c8ef0(uVar7,uVar4,0xd,0,1);
    uVar4 = FUN_0c988474(iRam20118f0c);
    func_0x0c4c8628(uVar4,0x144,0x78);
    func_0x0c4c8ef0(uVar4,uVar6,0xd,0,0x20);
    uStack_94 = CONCAT13(uStack_94._3_1_,0x220000);
    uStack_94 = CONCAT22(uStack_94._2_2_,0x2222);
    func_0x0c4c8cb8(uVar4,uStack_94,0);
    func_0x0c4c8900(uVar4,0);
    func_0x0c4c8500(uVar4,0x28,0);
    func_0x0c4c8960(uVar4,2);
    func_0x0c4c83f0(uVar4,&UNK_0c5e559d,7,0);
    uVar4 = func_0x0c4c8f30(uVar4);
    func_0x0c4c8628(uVar4,0x114,0x200007d1);
    Outlook(uVar4,0);
    uVar6 = FUN_0c125c38(0x2cbae37c);
    func_0x0c4c9490(uVar4,uVar6);
    FUN_0c3ff898(uVar4,0x2010d054,0xff,0);
    func_0x0c4c9188(uVar4,7,0x18,0);
    if (iRam20118ee4 != 0) {
      func_0x0c4c8c08();
      iRam20118ee4 = 0;
    }
    uRam20118dee = 0;
    iVar8 = func_0x0c4c85b0(0x20118dfc);
    if (((iVar8 != 10) && (pcVar5[0x20] != '\0')) && (*pcVar5 != '\0')) {
      func_0x0c4c8980(acStack_70,0,0x48);
      func_0x0c4c7f10(acStack_70,pcVar5 + 0x20);
      pcVar1 = acStack_70;
      pcVar10 = acStack_70;
      while (acStack_70[0] != '\0') {
        while (acStack_70[0] == ':') {
          pcVar10 = pcVar10 + 1;
          acStack_70[0] = *pcVar10;
          if (acStack_70[0] == '\0') goto LAB_0c525160;
        }
        *pcVar1 = acStack_70[0];
        pcVar10 = pcVar10 + 1;
        pcVar1 = pcVar1 + 1;
        acStack_70[0] = *pcVar10;
      }
LAB_0c525160:
      *pcVar1 = '\0';
      iVar8 = func_0x0c4c85b0(acStack_70);
      puVar9 = (undefined4 *)FUN_0c130c04(acStack_70 + iVar8,pcVar5);
      uVar3 = uRam2cbc7f1e;
      uVar2 = uRam2cbc7f1c;
      *puVar9 = uRam2cbc7f18;
      *(undefined1 *)((int)puVar9 + 6) = uVar3;
      *(undefined2 *)(puVar9 + 1) = uVar2;
      iVar8 = FUN_0c19f6f0(acStack_70,(int)puVar9 + (6 - (int)acStack_70),abStack_90,0);
      if (iVar8 == 0) {
        pbVar12 = abStack_90;
        do {
          pbVar11 = pbVar12 + 1;
          FUN_0c12a83c(auStack_98,0x2cbbd668,(uint)*pbVar12 % 10);
          cz0J(0x20118dfc,auStack_98);
          pbVar12 = pbVar11;
        } while (abStack_86 != pbVar11);
        FUN_0c130d20(6,0x2cbc7f20,0x2cbc7e14,0x2cd2dfe0);
      }
    }
  }
  return;
}


