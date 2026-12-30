// FUN_0c3cdc3c @ 0xc3cdc3c  (thumb)

void FUN_0c3cdc3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_0c3c8748(10);
  iVar1 = (int)uVar9;
  iVar2 = FUN_0c3ca5ac(0xffffffff);
  if ((iVar1 != 0) && (iVar1 != iVar2)) {
    FUN_0c3c8778(iVar1);
    FUN_0c3c8778(iVar2);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) != 0)) {
      FUN_0c3c9fd0(iVar2,*(int *)(iVar2 + 0x2c),1);
    }
    FUN_0c3cda98(iVar1,(int)((ulonglong)uVar9 >> 0x20));
    iVar3 = FUN_0c3c6a02(0x200d120c,*(undefined2 *)(iVar1 + 0x16));
    if (iVar3 != 0) {
      puVar5 = *(undefined4 **)(iVar3 + iRam200d1210);
      while (puVar7 = puVar5, puVar7 != (undefined4 *)0x0) {
        puVar5 = *(undefined4 **)((int)puVar7 + iRam200d1210);
        piVar8 = (int *)puVar7[5];
        iVar3 = 0;
        while (piVar8 != (int *)0x0) {
          piVar6 = *(int **)((int)piVar8 + puVar7[3]);
          iVar4 = (**(code **)(iRam200a1de8 + 0x28))(*puVar7);
          if ((iVar4 == 0) || ((*(byte *)(*piVar8 + 0x18) & 0x30) == 0x20)) {
            FUN_0c3cd608(*piVar8);
            piVar8 = piVar6;
          }
          else {
            FUN_0c3c9f4c();
            *(byte *)(*piVar8 + 0x18) = *(byte *)(*piVar8 + 0x18) | 0x40;
            FUN_0c3ca140(*piVar8);
            piVar8 = piVar6;
            iVar3 = iVar4;
          }
        }
        if (iVar3 != 0) {
          FUN_0c1d7f1e(0x200d1210,0x200d1104,puVar7,0);
          sRam200d120e = sRam200d120e - *(short *)(puVar7 + 1);
          puVar7[2] = 0x200d1100;
          sRam200d1102 = *(short *)(puVar7 + 1) + sRam200d1102;
          sRam200d1100 = sRam200d1100 + 1;
          (**(code **)(iRam200a1de8 + 0x2c))(*puVar7,1);
        }
      }
    }
    FUN_0c3c6a58();
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) != 0)) {
      FUN_0c3c9fd0(iVar2,*(int *)(iVar2 + 0x2c),0);
    }
    FUN_0c3ca198(iVar1,param_3,iVar2,param_4);
  }
  return;
}


