// FUN_0c1e677a @ 0xc1e677a  (thumb)

void FUN_0c1e677a(ushort *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  uStack_98 = param_4;
  uStack_94 = param_4;
  uStack_90 = param_4;
  uStack_8c = param_4;
  iVar3 = FUN_0ca61a5c(1,&uStack_98);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cbcfb3c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,iVar3);
  }
  uStack_84 = 0;
  iStack_80 = 0;
  uStack_78._4_4_ = 0;
  iStack_70 = 0;
  uStack_88 = 0;
  uStack_78._0_4_ = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  func_0x0c596e18(&uStack_54,0,0x2c);
  if ((char)param_1[3] == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = (uint)*(byte *)((int)param_1 + 7);
  }
  uVar11 = (uint)(byte)param_1[4];
  if (uVar11 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (uint)param_1[5];
  }
  FUN_0ca4ef40(6,0,0x2cbcfb64,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,*param_1,(char)param_1[1],
               *(undefined1 *)((int)param_1 + 3),(char)param_1[2],*(undefined1 *)((int)param_1 + 5),
               (char)param_1[3],uVar13,uVar11,uVar15);
  if ((char)param_1[6] == '\0') {
    iVar4 = 0x2ccef414;
    uVar9 = 0;
    iVar3 = 0;
  }
  else {
    uVar9 = (uint)*(byte *)((int)param_1 + 0x11);
    iVar4 = *(int *)(param_1 + 10);
    iVar3 = (int)(char)param_1[8];
    if (uVar9 != 0) {
      uVar9 = (uint)(char)param_1[9];
    }
  }
  uVar12 = (uint)(byte)param_1[0xe];
  if (uVar12 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = (uint)*(byte *)((int)param_1 + 0x1d);
  }
  FUN_0ca4ef40(6,0,0x2cbcfb98,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,(char)param_1[6],iVar4,iVar3,uVar9,
               uVar12,uVar16,uVar13,uVar11,uVar15);
  iStack_40 = *param_1 - 0x76c;
  iStack_44 = (byte)param_1[1] - 1;
  uStack_48 = (uint)*(byte *)((int)param_1 + 3);
  uStack_4c = (uint)(byte)param_1[2];
  uStack_50 = (uint)*(byte *)((int)param_1 + 5);
  if ((char)param_1[3] != '\0') {
    uStack_54 = (uint)*(byte *)((int)param_1 + 7);
  }
  uStack_78 = FUN_0ca532bc(&uStack_54);
  uVar2 = (ulonglong)uStack_78 >> 0x20;
  uVar5 = (uint)uStack_78;
  if ((char)param_1[4] != '\0') {
    iStack_70 = (uint)param_1[5] * 1000000;
  }
  cVar1 = (char)param_1[6];
  if (cVar1 == '\0') {
    iStack_9c = 0;
LAB_0c1e69ea:
    if (cRam200cee20 != '\0') goto LAB_0c1e69f2;
LAB_0c1e6974:
    cVar14 = cVar1;
    if (uStack_78 != CONCAT44(uStack_94,uStack_98)) {
LAB_0c1e6986:
      iVar6 = uStack_90 - iStack_70;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 < 0xf4241) goto LAB_0c1e6aec;
LAB_0c1e699a:
      iVar3 = FUN_0ca61a5c(1,&uStack_88);
      if (iVar3 == 0) {
        iStack_70 = iStack_70 + (iStack_80 - uStack_90);
        FUN_0ca4ef40(6,0,0x2cbcfc0c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,(iStack_80 - uStack_90) / 1000)
        ;
      }
      goto LAB_0c1e69f2;
    }
LAB_0c1e6aec:
    if (cVar14 != '\0') goto LAB_0c1e699a;
    if ((char)param_1[0xe] == '\0') goto LAB_0c1e6b38;
    bVar10 = *(byte *)((int)param_1 + 0x1d);
LAB_0c1e6afa:
    if ((bRam200fe480 & 1) == bVar10) {
      return;
    }
LAB_0c1e6ad4:
    if (bVar10 != 0) {
      uVar7 = 0x2cbbcebc;
      goto LAB_0c1e6a34;
    }
  }
  else {
    cVar14 = (char)param_1[8];
    if (*(char *)((int)param_1 + 0x11) != '\0') {
      cVar14 = (char)param_1[9] + cVar14;
    }
    iStack_9c = (int)cVar14;
    uStack_78._0_4_ = uVar5 + iStack_9c * -900;
    uStack_78._4_4_ =
         ((int)uVar2 - (iStack_9c * 900 >> 0x1f)) - (uint)(uVar5 < (uint)(iStack_9c * 900));
    iVar6 = *(int *)(param_1 + 10);
    if (cRam200cee20 == '\0') {
      cVar14 = '\0';
      if (iVar6 != 0) {
        iVar6 = func_0x0c597140(iVar6,0x200fe482);
        if ((iVar6 != 0) && (iVar6 = *(int *)(param_1 + 10), cVar14 = cVar1, iVar6 != 0))
        goto LAB_0c1e68d0;
        goto LAB_0c1e6900;
      }
LAB_0c1e6906:
      if (cRam200fe481 != iStack_9c) goto LAB_0c1e6912;
      if (uStack_94 != uStack_78._4_4_ || uStack_98 != (uint)uStack_78) goto LAB_0c1e6986;
      goto LAB_0c1e6aec;
    }
    if (iVar6 != 0) {
LAB_0c1e68d0:
      FUN_0ca4ef40(6,0,0x2cbcfbd4,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,iVar6,iVar4,iVar3,uVar9,uVar12,
                   uVar16,uVar13,uVar11,uVar15);
      uVar7 = FUN_0c1d9534();
      iVar6 = FUN_0c281b38(uVar7,0x2cbcb058,*(undefined4 *)(param_1 + 10),0xc1e65e9,0);
      cVar14 = cVar1;
      if (iVar6 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,0x2cbcb058);
      }
LAB_0c1e6900:
      if (cRam200cee20 == '\0') goto LAB_0c1e6906;
    }
LAB_0c1e6912:
    FUN_0ca4ef40(6,0,0x2cbcfbec,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,iStack_9c,iVar4,iVar3,uVar9,uVar12,
                 uVar16,uVar13,uVar11,uVar15);
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    FUN_0ca46938(&uStack_64,0x10,0x2cc8e008,iStack_9c);
    uVar7 = FUN_0c1d9534();
    iVar6 = FUN_0c281b38(uVar7,0x2cbcfa74,&uStack_64,0xc1e65e9,0);
    if (iVar6 == 0) goto LAB_0c1e69ea;
    FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,0x2cbcfa74);
    if (cRam200cee20 == '\0') goto LAB_0c1e6974;
LAB_0c1e69f2:
    iVar3 = FUN_0ca6189c(1,&uStack_78);
    iVar4 = iStack_70;
    FUN_0ca4ef40(6,0,0x2cbcfc24,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,(uint)uStack_78,iStack_70,iStack_9c
                );
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cbcfc5c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,iVar3,iVar4,iStack_9c);
    }
    iVar3 = iStack_9c;
    if ((char)param_1[0xe] != '\0') {
      bVar10 = *(byte *)((int)param_1 + 0x1d);
      if (cRam200cee20 == '\0') goto LAB_0c1e6afa;
      goto LAB_0c1e6ad4;
    }
    if (cRam200cee20 == '\0') {
LAB_0c1e6b38:
      if (-1 < (int)((uint)bRam200fe480 << 0x1f)) {
        return;
      }
    }
  }
  uVar7 = 0x2cbbcec4;
LAB_0c1e6a34:
  FUN_0ca4ef40(6,0,0x2cbcfc88,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,uVar7,iVar4,iVar3);
  uVar8 = FUN_0c1d9534();
  iVar3 = FUN_0c281b38(uVar8,0x2cbcfa90,uVar7,0xc1e65e9,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a180,0x2cbcfa90);
  }
  if (cRam200cee20 != '\0') {
    cRam200cee20 = '\0';
  }
  return;
}


