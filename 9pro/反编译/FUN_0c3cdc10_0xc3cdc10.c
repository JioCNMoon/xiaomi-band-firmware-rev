// FUN_0c3cdc10 @ 0xc3cdc10  (thumb)

void FUN_0c3cdc10(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r6;
  undefined1 *puVar6;
  int *piVar7;
  longlong unaff_d8;
  undefined8 uVar8;
  undefined1 auStack_40 [20];
  
  iVar1 = 0xd;
  puVar6 = (undefined1 *)0x1a;
  uVar4 = 0x68;
  if (0x74 < (param_2 >> 8) * 2) {
    puVar6 = auStack_40;
    unaff_d8 = (ulonglong)param_4 << 0x20;
    uVar8 = FUN_0c3c8748(10);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    unaff_r6 = (int)uVar8;
    iVar1 = FUN_0c3ca5ac(0xffffffff);
  }
  if ((unaff_r6 != 0) && (unaff_r6 != iVar1)) {
    FUN_0c3c8778(unaff_r6);
    FUN_0c3c8778(iVar1);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
      FUN_0c3c9fd0(iVar1,*(int *)(iVar1 + 0x2c),1);
    }
    FUN_0c3cda98(unaff_r6,uVar4);
    iVar2 = FUN_0c3c6a02(0x200d120c,*(undefined2 *)(unaff_r6 + 0x16));
    if (iVar2 != 0) {
      puVar5 = *(undefined4 **)(iVar2 + iRam200d1210);
      while (puVar5 != (undefined4 *)0x0) {
        iVar2 = 0;
        piVar7 = (int *)puVar5[5];
        *(undefined4 *)(puVar6 + 0xc) = *(undefined4 *)((int)puVar5 + iRam200d1210);
        while (piVar7 != (int *)0x0) {
          uVar4 = *puVar5;
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)((int)piVar7 + puVar5[3]);
          iVar3 = (**(code **)(iRam200a1de8 + 0x28))(uVar4);
          *(int *)(puVar6 + 4) = iVar3;
          if ((iVar3 == 0) || ((*(byte *)(*piVar7 + 0x18) & 0x30) == 0x20)) {
            FUN_0c3cd608(*piVar7);
          }
          else {
            FUN_0c3c9f4c();
            *(byte *)(*piVar7 + 0x18) = *(byte *)(*piVar7 + 0x18) | 0x40;
            FUN_0c3ca140(*piVar7);
            iVar2 = *(int *)(puVar6 + 4);
          }
          piVar7 = *(int **)(puVar6 + 8);
        }
        if (iVar2 != 0) {
          FUN_0c1d7f1e(0x200d1210,0x200d1104,puVar5,0);
          sRam200d120e = sRam200d120e - *(short *)(puVar5 + 1);
          puVar5[2] = 0x200d1100;
          sRam200d1102 = *(short *)(puVar5 + 1) + sRam200d1102;
          sRam200d1100 = sRam200d1100 + 1;
          (**(code **)(iRam200a1de8 + 0x2c))(*puVar5,1);
        }
        puVar5 = *(undefined4 **)(puVar6 + 0xc);
      }
    }
    FUN_0c3c6a58();
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
      FUN_0c3c9fd0(iVar1,*(int *)(iVar1 + 0x2c),0);
    }
    FUN_0c3ca198(unaff_r6,(int)unaff_d8,iVar1,(int)((ulonglong)unaff_d8 >> 0x20));
  }
  return;
}


