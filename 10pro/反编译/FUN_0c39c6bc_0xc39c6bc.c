// FUN_0c39c6bc @ 0xc39c6bc  (thumb)

ushort FUN_0c39c6bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  ushort auStack_44 [4];
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  auStack_44[0] = 0;
  auStack_44[1] = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar1 = FUN_0c5fb7f0(&uStack_3c,extraout_r1,uStack_30,uStack_2c);
  if (iVar1 == 0) {
    auStack_44[2] = (ushort)uStack_38;
    if ((uStack_38 & 0xffff) != 0) {
      uVar3 = uStack_38 & 0xffff;
      iVar1 = iStack_34 + uStack_38 * 0x4a8 + -0x4a8;
      iVar7 = uVar3 * -0x4a8 + iVar1;
      sVar6 = 0;
      uVar4 = 0;
      do {
        while( true ) {
          iVar2 = FUN_0c5fb604(iVar1);
          sVar5 = sVar6 + 1;
          if (iVar2 != 0) break;
          auStack_44[0] = uVar4 + 1;
          iVar1 = iVar1 + -0x4a8;
          sVar5 = sVar6;
          uVar4 = auStack_44[0];
          if (iVar7 == iVar1) goto LAB_0c39c6f8;
        }
        iVar1 = iVar1 + -0x4a8;
        auStack_44[1] = sVar5;
        sVar6 = sVar5;
      } while (iVar7 != iVar1);
      goto LAB_0c39c6f8;
    }
  }
  else {
    auStack_44[2] = 0;
  }
  uVar3 = 0;
  sVar5 = 0;
  uVar4 = 0;
LAB_0c39c6f8:
  FUN_0c130d20(6,0x2cb77e48,0x2cb77e40,uVar4,sVar5,uVar3);
  return auStack_44[param_1];
}


