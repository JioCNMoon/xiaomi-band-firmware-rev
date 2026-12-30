// FUN_0c3cdc68 @ 0xc3cdc68  (thumb)

void FUN_0c3cdc68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *puVar4;
  int unaff_r6;
  int unaff_r7;
  int *piVar5;
  
  if (unaff_r6 != param_1) {
    FUN_0c3c8778();
    FUN_0c3c8778();
    if ((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x2c) != 0)) {
      FUN_0c3c9fd0();
    }
    FUN_0c3cda98();
    iVar1 = FUN_0c3c6a02(0x200d120c,*(undefined2 *)(unaff_r6 + 0x16));
    if (iVar1 != 0) {
      puVar4 = *(undefined4 **)(iVar1 + iRam200d1210);
      while (puVar4 != (undefined4 *)0x0) {
        iVar1 = 0;
        piVar5 = (int *)puVar4[5];
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)((int)puVar4 + iRam200d1210);
        while (iVar3 = iRam200a1de8, piVar5 != (int *)0x0) {
          uVar2 = *puVar4;
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)((int)piVar5 + puVar4[3]);
          iVar3 = (**(code **)(iVar3 + 0x28))(uVar2);
          *(int *)(unaff_r7 + 4) = iVar3;
          if ((iVar3 == 0) || ((*(byte *)(*piVar5 + 0x18) & 0x30) == 0x20)) {
            FUN_0c3cd608(*piVar5);
          }
          else {
            FUN_0c3c9f4c();
            *(byte *)(*piVar5 + 0x18) = *(byte *)(*piVar5 + 0x18) | 0x40;
            FUN_0c3ca140(*piVar5);
            iVar1 = *(int *)(unaff_r7 + 4);
          }
          piVar5 = *(int **)(unaff_r7 + 8);
        }
        if (iVar1 != 0) {
          FUN_0c1d7f1e(0x200d1210,0x200d1104,puVar4,0);
          sRam200d120e = sRam200d120e - *(short *)(puVar4 + 1);
          puVar4[2] = 0x200d1100;
          sRam200d1102 = *(short *)(puVar4 + 1) + sRam200d1102;
          sRam200d1100 = sRam200d1100 + 1;
          (**(code **)(iRam200a1de8 + 0x2c))(*puVar4,1);
        }
        puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
      }
    }
    FUN_0c3c6a58();
    if ((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x2c) != 0)) {
      FUN_0c3c9fd0();
    }
    FUN_0c3ca198();
  }
  return;
}


