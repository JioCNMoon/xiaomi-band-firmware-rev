// FUN_0c23f30c @ 0xc23f30c  (thumb)

int FUN_0c23f30c(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = FUN_0c131664(0);
  uVar9 = uVar1 + 0xb6109100;
  if (uVar1 < 0x49ef6f00) {
    iVar5 = 2;
  }
  else {
    iVar5 = 3;
  }
  uVar4 = (uVar9 >> 0x18) * 0x7f000000;
  uVar10 = uVar9 + uVar4;
  uVar6 = (uVar9 >> 0x18) * 9999999 >> 8;
  if (CARRY4(uVar9,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar9 * 0x100 >> 0x18;
  uVar7 = uVar4 * -0x69810000;
  uVar11 = uVar7 + uVar10;
  uVar4 = uVar4 * 9999999 >> 0x10;
  if (CARRY4(uVar7,uVar10)) {
    uVar4 = uVar4 + 1;
  }
  uVar10 = uVar9 * 0x10000 >> 0x18;
  uVar9 = uVar10 * -0x67698100;
  uVar12 = uVar11 + uVar9;
  uVar7 = (uVar12 & 0xff) * 9999999;
  uVar10 = uVar10 * 9999999 >> 0x18;
  if (CARRY4(uVar11,uVar9)) {
    uVar10 = uVar10 + 1;
  }
  uVar9 = uVar7 + uVar12;
  uVar1 = (iVar5 + ((int)uVar1 >> 0x1f)) * 10000000 + uVar6 + uVar4 + uVar10 + CARRY4(uVar7,uVar12);
  iVar5 = *(int *)(param_3 + 0xc) + 0x30;
  puVar2 = (undefined4 *)(*pcRam200c9ae0)(1,iVar5);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x1b;
  }
  wakeup_next_send(puVar2 + 4,*(int *)(param_3 + 0xc) + 0x20,0x2cb47268,1,1,0,0,0,0,0,0,uVar9 & 0xff
                   ,uVar9 * 0x10000 >> 0x18,uVar9 * 0x100 >> 0x18,uVar9 >> 0x18,uVar1 & 0xff,
                   uVar1 * 0x10000 >> 0x18,uVar1 * 0x100 >> 0x18,uVar1 >> 0x18);
  uVar8 = param_2[1];
  puVar2[8] = *param_2;
  puVar2[9] = uVar8;
  if (*(int *)(param_3 + 0xc) != 0) {
    func_0x0c4c8db0(puVar2 + 0xb,*(undefined4 *)(param_3 + 0x10));
  }
  uVar8 = *(undefined4 *)(param_3 + 8);
  puVar2[2] = *(undefined4 *)(param_3 + 4);
  puVar2[3] = uVar8;
  iVar3 = FUN_0c248ce8(0x2ccf5e88,param_1,0x10,puVar2 + 2,*(int *)(param_3 + 0xc) + 0x28,&uStack_38)
  ;
  if (iVar3 != 0) {
    (*pcRam200c9aec)(puVar2);
    return iVar3;
  }
  *puVar2 = uStack_38;
  puVar2[3] = uStack_2c;
  puVar2[1] = uStack_34;
  puVar2[2] = uStack_30;
  *param_4 = (int)puVar2;
  *param_5 = iVar5;
  return 0;
}


