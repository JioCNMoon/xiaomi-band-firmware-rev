// FUN_0c1097f4 @ 0xc1097f4  (thumb)

int FUN_0c1097f4(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r6;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 auStack_34 [4];
  byte bStack_30;
  uint uStack_2c;
  
  if ((param_1 == 0) || (iVar6 = *(int *)(param_1 + 0x18), iVar6 == 0)) {
    FUN_0c124180(0x2cb26ae4,0x56f,0);
  }
  else {
    unaff_r6 = iVar6 + 0xc;
    iVar2 = FUN_0c126a80(unaff_r6);
    if (iVar2 < 0) {
      return iVar2;
    }
    unaff_r4 = Fxf(iVar6);
    if (-1 < unaff_r4) {
      iVar2 = FUN_0c10a70c(iVar6,auStack_34,param_2);
      if (-1 < iVar2) {
        uVar1 = *(ushort *)(iVar6 + 10);
        uVar7 = (uint)uVar1;
        func_0x0c4c8980(param_3,0,0x68);
        bVar4 = bStack_30 & 7;
        if (bVar4 == 1) {
          uVar5 = 0x416d;
        }
        else {
          if ((bStack_30 & 6) != 2) {
            iVar2 = -2;
            goto LAB_0c1098a4;
          }
          uVar5 = 0xa16d;
          if (bVar4 == 2) {
            uVar5 = 0x816d;
          }
          uVar3 = 0xa124;
          if (bVar4 == 2) {
            uVar3 = 0x8124;
          }
          if ((bStack_30 & 8) == 0) {
            uVar5 = uVar3;
          }
        }
        iVar2 = 0;
        *(uint *)(param_3 + 0x20) = uStack_2c;
        *(undefined4 *)(param_3 + 8) = uVar5;
        *(ushort *)(param_3 + 0x58) = uVar1;
        *(undefined4 *)(param_3 + 0x24) = 0;
        uVar8 = FUN_0c67e758(uStack_2c + uVar7 + -1,
                             (uint)CARRY4(uStack_2c,uVar7) - (uint)(uStack_2c + uVar7 == 0),uVar7,0)
        ;
        *(undefined8 *)(param_3 + 0x60) = uVar8;
      }
LAB_0c1098a4:
      FUN_0c126ba0(unaff_r6);
      return iVar2;
    }
  }
  FUN_0c130d20(3,0x2cb26b04,0x2ccbfbec,unaff_r4);
  FUN_0c126ba0(unaff_r6);
  return unaff_r4;
}


