// FUN_0c1faca8 @ 0xc1faca8  (thumb)

int FUN_0c1faca8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  puVar2 = (undefined4 *)FUN_0ca58054(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    iVar6 = -0xc;
    goto LAB_0c1fadf4;
  }
  puVar3 = (undefined4 *)FUN_0c1fae58(param_1);
  puVar4 = (undefined4 *)FUN_0c1fae74(param_1);
  if ((puVar3 == (undefined4 *)0x0) || (puVar4 == (undefined4 *)0x0)) {
    iVar6 = -0x16;
    goto LAB_0c1fadf4;
  }
  puVar5 = (undefined4 *)FUN_0c954ce8(param_2);
  if ((puVar5 == (undefined4 *)0x0) ||
     (piRam20100b90 = (int *)FUN_0c9444a4(*puVar3), piRam20100b90 == (int *)0x0)) {
    iVar6 = -0x13;
    goto LAB_0c1fadf4;
  }
  iRam20100b8c = FUN_0c9f4e44(0x2cbd709c);
  iRam20100b88 = FUN_0c9f4e44(0x2cbd70a8);
  iVar6 = (**(code **)*piRam20100b90)(piRam20100b90,*(undefined1 *)(puVar3 + 1),3);
  if ((iVar6 < 0) ||
     (((iVar6 = (**(code **)(*piRam20100b90 + 8))(piRam20100b90,*(undefined1 *)(puVar3 + 1),1),
       iVar6 < 0 ||
       (iVar6 = (**(code **)*piRam20100b90)(piRam20100b90,*(undefined1 *)(puVar3 + 2),3), iVar6 < 0)
       ) || (iVar6 = (**(code **)(*piRam20100b90 + 8))(piRam20100b90,*(undefined1 *)(puVar3 + 2),1),
            iVar6 < 0)))) goto LAB_0c1fadf4;
  FUN_0ca4ef40(6,0,0x2cbd70b4);
  if (iRam20100b8c == 0) {
    if (iRam20100b88 != 0) {
      uVar7 = 0;
      goto LAB_0c1fad82;
    }
  }
  else {
    uVar7 = FUN_0c9f5058();
    if (iRam20100b88 != 0) {
LAB_0c1fad82:
      uVar8 = FUN_0c9f5058(iRam20100b88);
      uVar7 = uVar7 | uVar8;
    }
    if ((int)uVar7 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd70d0,0x2ccccea4,uVar7);
      FUN_0ca4ef40(4,0,0x2cbd70ec,uVar7);
    }
  }
  FUN_0c9fe008(10);
  *puVar2 = *puVar4;
  piVar1 = piRam20100b90;
  puVar2[1] = *puVar3;
  uVar9 = puVar3[1];
  puVar2[4] = 0;
  puVar2[2] = uVar9;
  uVar9 = puVar3[2];
  puVar2[7] = 0;
  puVar2[5] = uVar9;
  puVar2[6] = piVar1;
  puVar2[3] = *puVar5;
  iVar6 = FUN_0c973100(param_1,puVar2);
  if (iVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd7110);
    return 0;
  }
LAB_0c1fadf4:
  FUN_0ca4ef40(3,0,0x2cbd7128,iVar6);
  FUN_0ca57f88(puVar2);
  return iVar6;
}


