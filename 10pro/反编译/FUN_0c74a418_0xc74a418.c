// FUN_0c74a418 @ 0xc74a418  (thumb)

void FUN_0c74a418(int param_1,undefined4 param_2,undefined4 param_3,code *param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  short asStack_38 [2];
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c72a26c(0x18,0x2cd9fb5c);
  if (iRam2013c110 == 0) {
    iStack_2c = iRam2013c110;
    iStack_30 = 0xe10000;
    (*param_4)(&iStack_30,param_3,param_5,param_6);
    FUN_0c72a308(0x18,0x2cd9fb5c);
    return;
  }
  psVar2 = (short *)FUN_0c72ac14(0x18);
  *(undefined4 *)(psVar2 + 8) = param_5;
  uVar1 = uRam2013bd98;
  *(undefined4 *)(psVar2 + 10) = param_6;
  *(code **)(psVar2 + 6) = param_4;
  *(undefined4 *)(psVar2 + 4) = param_3;
  FUN_0c780c98(uVar1);
  *psVar2 = (ushort)(((uint)*(ushort *)(iRam2013c110 + 0x10) << 0x14) >> 0x14) +
            (short)(param_1 << 0xc);
  iVar3 = iRam2013c110;
  *(short *)(iRam2013c110 + 0x10) = *(short *)(iRam2013c110 + 0x10) + 1;
  asStack_38[0] = *psVar2;
  FUN_0c72ac34(iVar3,psVar2);
  FUN_0c780ca8(uRam2013bd98);
  uStack_34 = param_2;
  if (param_1 == 4) {
    iVar3 = FUN_0c749dac(asStack_38);
LAB_0c74a4a2:
    if (iVar3 == 1) goto LAB_0c74a4e2;
    FUN_0c780c98(uRam2013bd98);
    FUN_0c72ad28(iRam2013c110,psVar2);
    FUN_0c780ca8(uRam2013bd98);
    if (iVar3 == 0) {
      iVar3 = 0xe1;
    }
  }
  else {
    if (param_1 == 5) {
      iVar3 = FUN_0c74a35c(asStack_38);
      goto LAB_0c74a4a2;
    }
    if (param_1 == 3) {
      iVar3 = FUN_0c74a19c(asStack_38);
      goto LAB_0c74a4a2;
    }
    FUN_0c780c98(uRam2013bd98);
    FUN_0c72ad28(iRam2013c110,psVar2);
    FUN_0c780ca8(uRam2013bd98);
    iVar3 = 0xd2;
  }
  iStack_30 = iVar3 << 0x10;
  iStack_2c = 0;
  (*param_4)(&iStack_30,param_3,param_5,param_6);
  status_init(psVar2 + -4);
LAB_0c74a4e2:
  FUN_0c72a308(0x18,0x2cd9fb5c);
  return;
}


