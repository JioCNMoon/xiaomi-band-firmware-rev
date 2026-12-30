// FUN_0c1b2de4 @ 0xc1b2de4  (thumb)

void FUN_0c1b2de4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uStack_30;
  
  uVar1 = uRam200be40d;
  uRam200bef60 = 0;
  uRam200bef58 = 0;
  uRam200bef5c = 0;
  iVar2 = refresh_cur_watchface();
  uVar9 = uRam2c67c1ec;
  uVar7 = uRam2c67c1e8;
  uVar6 = uRam2c67c1e4;
  uVar4 = uRam2c67c1e0;
  cVar8 = *(char *)(iVar2 + 0xc);
  if (cVar8 == '\0') {
    cVar8 = '\x19';
  }
  uStack_30 = CONCAT31(CONCAT21(uStack_30._2_2_,uVar1),cVar8);
  cVar8 = cRam200a1abc;
  if (cRam200a1abc != '\0') {
    cVar8 = '\x01';
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar3 = FUN_0c43eac8(0x1919);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  else {
    FUN_0c45cfcc(*(int *)(param_1 + 0x14),0x1919);
  }
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)switch_watchface_dial(1,0x14);
    *(undefined4 **)(param_1 + 0x10) = puVar5;
    uVar4 = FUN_0c444c64(0x1919,uStack_30,cVar8,uVar4,uVar6,uVar7,uVar9);
    *puVar5 = uVar4;
    iVar2 = FUN_0c43eb20(**(undefined4 **)(param_1 + 0x10));
    if (iVar2 != 2) {
      FUN_0c06b0e8(6,0x2c67b0aa,0x2c67b09f,iVar2);
    }
  }
  else {
    if (((((float)puVar5[1] != 0.0) && ((float)puVar5[2] != 0.0)) && ((float)puVar5[3] != 0.0)) &&
       (*(char *)(puVar5 + 4) != '\0')) {
      uVar4 = puVar5[1];
      uVar6 = puVar5[2];
      uVar7 = puVar5[3];
      uVar9 = puVar5[4];
    }
    FUN_0c461dc8(*puVar5,0x1919,uStack_30,cVar8,uVar4,uVar6,uVar7,uVar9);
  }
  return;
}


