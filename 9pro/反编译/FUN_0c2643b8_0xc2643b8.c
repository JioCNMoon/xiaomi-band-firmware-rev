// FUN_0c2643b8 @ 0xc2643b8  (thumb)

void FUN_0c2643b8(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc264474);
    (*pcVar1)();
  }
  piVar4 = (int *)piVar5[1];
  piVar10 = piVar5;
  if ((piVar4 != (int *)0x0) && (piVar10 = piVar4, *piVar4 != 0x2c68da78)) {
    piVar10 = piVar5;
  }
  piVar10 = (int *)piVar10[4];
  puVar8 = (undefined4 *)piVar10[1];
  iVar6 = *piVar10;
  uVar7 = puVar8[7];
  FUN_0c261ac4(uVar7,iVar6);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar6 = *(int *)(param_1 + 0xc);
  }
  uVar9 = *(ushort *)(piVar5 + 8) & 1;
  if ((int)((uint)*(ushort *)(piVar5 + 8) << 0x1f) < 0) {
    iVar2 = FUN_0c25f96a(uVar7,iVar6);
    if (iVar2 != 0) {
      uVar7 = (**(code **)(iRam200a1d40 + 0xc))(0x200a7070);
      uVar3 = FUN_0c0645e0(0x2c6b59f7);
      FUN_0c2602d8(uVar7,uVar3,&UNK_0c2e448d,piVar10);
      FUN_0c1bef78(piVar5,1);
      return;
    }
    start_sport_cb(piVar5,1);
  }
  FUN_0c263e88(*puVar8,uVar7,iVar6,uVar9);
  if (iVar6 == 0x1e) {
    FUN_0c263e88(*puVar8,uVar7,0x1d,uVar9);
    FUN_0c263e88(*puVar8,uVar7,0x1f,uVar9);
  }
  return;
}


