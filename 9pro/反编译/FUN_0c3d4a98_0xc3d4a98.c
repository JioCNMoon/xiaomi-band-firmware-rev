// FUN_0c3d4a98 @ 0xc3d4a98  (thumb)

void FUN_0c3d4a98(int param_1)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    uVar5 = 0x2c69a446;
LAB_0c3d4aa6:
    FUN_0c06b0e8(3,uVar5,0x2c69dc67,0x2c753c46);
    return;
  }
  pcVar8 = *(char **)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if ((iVar6 == 0) || (pcVar8 == (char *)0x0)) {
    uVar5 = 0x2c752183;
    goto LAB_0c3d4aa6;
  }
  uVar1 = *(ushort *)(iVar6 + 0x18);
  cRam200d6c61 = pcVar8[1];
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  uVar3 = FUN_0c3d1574(uVar1);
  uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
  if (*pcVar8 == '\0') {
    iStack_20 = 0x7fffffff;
    goto LAB_0c3d4ae4;
  }
  if (uVar1 == 0x3218) {
    uVar7 = (uint)*(short *)(pcVar8 + 0x7c);
    *(short *)(extraout_r1 + 0x7c) = *(short *)(pcVar8 + 0x7c);
    goto LAB_0c3d4b74;
  }
  if (uVar1 < 0x3219) {
    if (uVar1 == 0x31c8) {
      uVar7 = (uint)(byte)pcVar8[0x85];
      *(char *)(extraout_r1 + 0x85) = pcVar8[0x85];
      goto LAB_0c3d4bdc;
    }
    if (uVar1 < 0x31c9) {
      if (uVar1 != 0x31b8) {
        if (uVar1 == 0x31c0) {
          uVar7 = (uint)(byte)pcVar8[0x84];
          *(char *)(extraout_r1 + 0x84) = pcVar8[0x84];
        }
        else {
          if (uVar1 != 0x31b0) {
            return;
          }
          uVar7 = (uint)(byte)pcVar8[0x82];
          *(char *)(extraout_r1 + 0x82) = pcVar8[0x82];
        }
        goto LAB_0c3d4b74;
      }
      uVar7 = (uint)(byte)pcVar8[0x83];
      *(char *)(extraout_r1 + 0x83) = pcVar8[0x83];
      goto LAB_0c3d4bdc;
    }
    if (uVar1 == 0x31d8) {
      bVar4 = pcVar8[0x82];
      bVar2 = pcVar8[0x83];
      *(byte *)(extraout_r1 + 0x82) = bVar4;
      *(byte *)(extraout_r1 + 0x83) = bVar2;
    }
    else {
      if (uVar1 != 0x31e0) {
        return;
      }
      bVar4 = pcVar8[0x84];
      bVar2 = pcVar8[0x85];
      *(byte *)(extraout_r1 + 0x84) = bVar4;
      *(byte *)(extraout_r1 + 0x85) = bVar2;
    }
    uVar7 = (uint)bVar4;
    bVar4 = (byte)(((ulonglong)bVar2 << 8) / 0x3c);
  }
  else {
    if (uVar1 == 0x3258) {
      uVar7 = (uint)*(short *)(pcVar8 + 0x80);
      *(short *)(extraout_r1 + 0x80) = *(short *)(pcVar8 + 0x80);
    }
    else if (uVar1 < 0x3259) {
      if (uVar1 != 0x3228) {
        if (uVar1 == 0x3230) {
          uVar7 = (uint)*(ushort *)(pcVar8 + 0x7a);
          *(ushort *)(extraout_r1 + 0x7a) = *(ushort *)(pcVar8 + 0x7a);
        }
        else {
          if (uVar1 != 0x3220) {
            return;
          }
          uVar7 = (uint)*(short *)(pcVar8 + 0x7e);
          *(short *)(extraout_r1 + 0x7e) = *(short *)(pcVar8 + 0x7e);
        }
LAB_0c3d4b74:
        bVar4 = 0;
        goto LAB_0c3d4b76;
      }
      uVar7 = (uint)*(ushort *)(pcVar8 + 0x78);
      *(ushort *)(extraout_r1 + 0x78) = *(ushort *)(pcVar8 + 0x78);
    }
    else {
      if (uVar1 != 0x3268) {
        if (uVar1 != 0x3270) {
          return;
        }
        uVar7 = (uint)(((float)(longlong)(int)*(short *)(pcVar8 + 0x7e) * 9.0) / 5.0 + 32.0 + 0.5);
        *(short *)(extraout_r1 + 0x7e) = *(short *)(pcVar8 + 0x7e);
        goto LAB_0c3d4b74;
      }
      uVar7 = (uint)(((float)(longlong)(int)*(short *)(pcVar8 + 0x7c) * 9.0) / 5.0 + 32.0 + 0.5);
      *(short *)(extraout_r1 + 0x7c) = *(short *)(pcVar8 + 0x7c);
    }
LAB_0c3d4bdc:
    bVar4 = 0;
  }
LAB_0c3d4b76:
  iStack_20 = (uint)bVar4 + uVar7 * 0x100;
LAB_0c3d4ae4:
  FUN_0c3d445c(iVar6,&uStack_24);
  return;
}


