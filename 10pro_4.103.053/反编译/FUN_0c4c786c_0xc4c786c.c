// FUN_0c4c786c @ 0xc4c786c  (thumb)

undefined8 FUN_0c4c786c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_0c4c1888(0x20103efc);
  FUN_0c4c1898(param_1,uRam20103efc,0x200d7418,0,0);
  uVar7 = FUN_0c4c1718(param_1);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = FUN_0c4c1748(param_1,uVar4,(int)uVar7,uVar4,uRam20103efc);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  FUN_0c4c1044(param_1,uVar6,(int)uVar7,uVar4);
  FUN_0c528114(0x200d73d8,4);
  FUN_0c4c19c0(param_1,extraout_r1,(int)uVar8,uVar6,0x200d73d8,4);
  iVar3 = ps_record_2(1,0x88);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 4) = param_1;
    *(int *)(iVar3 + 8) = iVar3;
    uVar2 = uRam2cdb3d7c;
    uVar1 = uRam2cdb3d78;
    uVar4 = uRam2cdb3d74;
    *(undefined4 *)(iVar3 + 0x68) = uRam2cdb3d70;
    *(undefined4 *)(iVar3 + 0x6c) = uVar4;
    *(undefined4 *)(iVar3 + 0x70) = uVar1;
    *(undefined4 *)(iVar3 + 0x74) = uVar2;
    uVar2 = uRam2cdb3d8c;
    uVar1 = uRam2cdb3d88;
    uVar4 = uRam2cdb3d84;
    *(undefined4 *)(iVar3 + 0x78) = uRam2cdb3d80;
    *(undefined4 *)(iVar3 + 0x7c) = uVar4;
    *(undefined4 *)(iVar3 + 0x80) = uVar1;
    *(undefined4 *)(iVar3 + 0x84) = uVar2;
    uVar4 = FUN_0c52f638(param_1);
    iVar5 = FUN_0c2809d0(uVar4,iVar3 + 8);
    if (iVar5 < 0) {
      FUN_0ca57f88(iVar3);
      FUN_0ca4ef40(3,0,0x2cc1f00c,0x85);
      return uVar8;
    }
    FUN_0c4c19f0((int)uVar8,uVar6,iVar3);
  }
  return uVar8;
}


