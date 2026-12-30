// FUN_0c4bde2c @ 0xc4bde2c  (thumb)

undefined4 FUN_0c4bde2c(undefined2 *param_1,undefined2 *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  byte abStack_78 [16];
  byte abStack_68 [4];
  undefined4 auStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [44];
  
  puVar5 = (undefined4 *)0x2c7aeb54;
  pbVar2 = abStack_68;
  do {
    uVar1 = *puVar5;
    uVar3 = puVar5[1];
    puVar5 = puVar5 + 2;
    *(undefined4 *)pbVar2 = uVar1;
    *(undefined4 *)(pbVar2 + 4) = uVar3;
    pbVar2 = pbVar2 + 8;
  } while (puVar5 != (undefined4 *)0x2c7aeb64);
  if (param_4 == 1) {
    iVar8 = 0x17;
    iVar10 = 8;
    uVar1 = 6;
    uVar6 = 0x31;
    puVar5 = (undefined4 *)(param_2 + 6);
    puVar11 = param_2 + 10;
  }
  else {
    iVar8 = 0x27;
    iVar10 = 0x18;
    uVar1 = 0x10;
    uVar6 = 0x30;
    puVar5 = (undefined4 *)(param_2 + 0xe);
    puVar11 = param_2 + 0x12;
  }
  func_0x0c4349c0(param_2,0,iVar8);
  *param_2 = *param_1;
  iVar9 = 0x10;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)param_2 + 3) = uVar6;
  func_0x0c4349c0(abStack_78,0,0x10);
  pbVar2 = (byte *)0x200aedc0;
  pbVar4 = abStack_78;
  pbVar7 = abStack_68;
  do {
    iVar9 = iVar9 + -1;
    *pbVar4 = *pbVar2 ^ *pbVar7;
    pbVar2 = pbVar2 + 1;
    pbVar4 = pbVar4 + 1;
    pbVar7 = pbVar7 + 1;
  } while (iVar9 != 0);
  FUN_0c4bdc98(abStack_78,uVar1,&uStack_58);
  func_0x0c4349f0(param_2 + 2,&uStack_58,iVar10);
  uVar1 = FUN_0c4bdad8(param_2,iVar10 + 4,0);
  FUN_0c068300(&uStack_58,0x2c63f367,uVar1);
  *puVar5 = uStack_58;
  puVar5[1] = uStack_54;
  FUN_0c068300(&uStack_58,0x2c6954a7,iVar8 + -3,auStack_50);
  *puVar11 = (undefined2)uStack_58;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar8;
  }
  return 1;
}


