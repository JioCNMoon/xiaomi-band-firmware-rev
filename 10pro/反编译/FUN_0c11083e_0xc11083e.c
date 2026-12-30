// FUN_0c11083e @ 0xc11083e  (thumb)

int FUN_0c11083e(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  byte bStack_24;
  
  puVar5 = &param_6;
  if (param_2 == 0) {
    return -0x16;
  }
  uVar4 = param_6;
  if ((param_5 & 4) == 0) {
    uVar4 = 0x1b6;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  bStack_24 = (byte)((param_5 << 0x13) >> 0x1f);
  iStack_28 = 0;
  iStack_3c = param_2;
  iVar2 = FUN_0c0fa06c(&iStack_3c);
  uVar1 = uStack_38;
  if (iVar2 < 0) goto LAB_0c110902;
  if (uStack_38 == 0) {
    FUN_0c124180(0x2cb27140,0xb1,0);
LAB_0c11097e:
    if ((param_5 & 2) == 0) {
      iVar2 = FUN_0c112954(param_1,uStack_2c);
LAB_0c110932:
      if (-1 < iVar2) {
LAB_0c110936:
        if (iStack_28 != 0) {
          aod_alarm_cb();
        }
        return 0;
      }
    }
  }
  else {
    uVar3 = *(ushort *)(uStack_38 + 0xe) & 0xf;
    if ((bStack_24 != 0) && (uVar3 == 8)) {
      return -0x28;
    }
    if ((int)((0x84U >> uVar3) << 0x1f) < 0) {
      FUN_0c0fa7e4(uStack_38);
      if (iStack_28 != 0) {
        aod_alarm_cb();
        iStack_28 = 0;
      }
      iVar2 = FUN_0c0f04c0(param_1,param_2,param_5);
      return iVar2;
    }
    iVar2 = *(int *)(uStack_38 + 0x10);
    if ((*(ushort *)(uStack_38 + 0xe) & 0xf) == 0) {
LAB_0c1108c4:
      *param_1 = param_5;
      param_1[4] = uStack_38;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      if ((param_5 & 0x800) == 0) {
        uVar3 = *(ushort *)(uStack_38 + 0xe) & 0xf;
        if (uVar3 == 3) {
          if ((code *)**(undefined4 **)(uStack_38 + 0x10) == (code *)0x0) goto LAB_0c110936;
          iVar2 = (*(code *)**(undefined4 **)(uStack_38 + 0x10))(param_1,uStack_2c,param_5,uVar4);
        }
        else {
          if (-1 < (int)((0x402U >> uVar3) << 0x1f)) goto LAB_0c1108f4;
          if ((code *)**(undefined4 **)(uStack_38 + 0x10) == (code *)0x0) goto LAB_0c110936;
          iVar2 = (*(code *)**(undefined4 **)(uStack_38 + 0x10))(param_1);
        }
      }
      else {
        iVar2 = FUN_0c112954(param_1,uStack_2c,iVar2,0,puVar5);
      }
      if (iVar2 == -0x15) goto LAB_0c11097e;
      goto LAB_0c110932;
    }
    if (iVar2 == 0) {
LAB_0c1108f4:
      iVar2 = -6;
    }
    else {
      if ((((((param_5 & 1) == 0) || (*(int *)(iVar2 + 0x24) != 0)) || (*(int *)(iVar2 + 8) != 0))
          && ((((param_5 & 2) == 0 || (*(int *)(iVar2 + 0x28) != 0)) || (*(int *)(iVar2 + 0xc) != 0)
              ))) || (*(int *)(iVar2 + 0x14) != 0)) goto LAB_0c1108c4;
      iVar2 = -0xd;
    }
  }
  param_1[4] = 0;
  FUN_0c0fa7e4(uVar1);
LAB_0c110902:
  if (iStack_28 != 0) {
    aod_alarm_cb();
  }
  return iVar2;
}


