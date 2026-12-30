// FUN_0c1106b0 @ 0xc1106b0  (thumb)

int FUN_0c1106b0(uint *param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r10;
  bool bVar4;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  byte bStack_2c;
  
  if (param_2 == 0) {
    return -0x16;
  }
  bVar4 = (param_3 & 4) != 0;
  if (bVar4) {
    unaff_r10 = *param_5;
  }
  if (!bVar4) {
    unaff_r10 = 0x1b6;
  }
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  bStack_2c = (byte)((param_3 << 0x13) >> 0x1f);
  iStack_30 = 0;
  iStack_44 = param_2;
  iVar2 = FUN_0c0fa06c(&iStack_44);
  uVar1 = uStack_40;
  if (iVar2 < 0) goto LAB_0c110776;
  if (uStack_40 == 0) {
    FUN_0c124180(0x2cb27140,0xb1,0);
LAB_0c1107f6:
    if ((param_3 & 2) == 0) {
      iVar2 = FUN_0c112954(param_1,uStack_34);
LAB_0c1107a2:
      if (-1 < iVar2) {
LAB_0c1107a6:
        if (iStack_30 != 0) {
          aod_alarm_cb();
        }
        return 0;
      }
    }
  }
  else {
    uVar3 = *(ushort *)(uStack_40 + 0xe) & 0xf;
    if ((bStack_2c != 0) && (uVar3 == 8)) {
      return -0x28;
    }
    if ((int)((0x84U >> uVar3) << 0x1f) < 0) {
      FUN_0c0fa7e4(uStack_40);
      if (iStack_30 != 0) {
        aod_alarm_cb();
        iStack_30 = 0;
      }
      iVar2 = FUN_0c0f04c0(param_1,param_2,param_3);
      return iVar2;
    }
    iVar2 = *(int *)(uStack_40 + 0x10);
    if ((*(ushort *)(uStack_40 + 0xe) & 0xf) == 0) {
LAB_0c110738:
      *param_1 = param_3;
      param_1[4] = uStack_40;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      if ((param_3 & 0x800) == 0) {
        uVar3 = *(ushort *)(uStack_40 + 0xe) & 0xf;
        if (uVar3 == 3) {
          if ((code *)**(undefined4 **)(uStack_40 + 0x10) == (code *)0x0) goto LAB_0c1107a6;
          iVar2 = (*(code *)**(undefined4 **)(uStack_40 + 0x10))
                            (param_1,uStack_34,param_3,unaff_r10 & ~param_4);
        }
        else {
          if (-1 < (int)((0x402U >> uVar3) << 0x1f)) goto LAB_0c110768;
          if ((code *)**(undefined4 **)(uStack_40 + 0x10) == (code *)0x0) goto LAB_0c1107a6;
          iVar2 = (*(code *)**(undefined4 **)(uStack_40 + 0x10))(param_1);
        }
      }
      else {
        iVar2 = FUN_0c112954(param_1,uStack_34);
      }
      if (iVar2 == -0x15) goto LAB_0c1107f6;
      goto LAB_0c1107a2;
    }
    if (iVar2 == 0) {
LAB_0c110768:
      iVar2 = -6;
    }
    else {
      if ((((((param_3 & 1) == 0) || (*(int *)(iVar2 + 0x24) != 0)) || (*(int *)(iVar2 + 8) != 0))
          && ((((param_3 & 2) == 0 || (*(int *)(iVar2 + 0x28) != 0)) || (*(int *)(iVar2 + 0xc) != 0)
              ))) || (*(int *)(iVar2 + 0x14) != 0)) goto LAB_0c110738;
      iVar2 = -0xd;
    }
  }
  param_1[4] = 0;
  FUN_0c0fa7e4(uVar1);
LAB_0c110776:
  if (iStack_30 != 0) {
    aod_alarm_cb();
  }
  return iVar2;
}


