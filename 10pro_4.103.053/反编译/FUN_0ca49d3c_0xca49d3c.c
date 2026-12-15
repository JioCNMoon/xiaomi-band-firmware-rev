// FUN_0ca49d3c @ 0xca49d3c  (thumb)

undefined8 * FUN_0ca49d3c(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *unaff_r4;
  uint *puVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 uVar10;
  uint uStack_28;
  byte abStack_21 [5];
  uint *puStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = param_4;
  if ((param_1 != (uint *)0x0) && (unaff_r4 = param_1, -1 < (int)param_1[6])) {
    puVar2 = (undefined8 *)FUN_0ca28e80();
    if (-1 < (int)puVar2) {
      uVar6 = *param_1;
      *param_1 = uVar6 + (int)puVar2;
      param_1[1] = param_1[1] + ((int)puVar2 >> 0x1f) + (uint)CARRY4(uVar6,(uint)puVar2);
      return puVar2;
    }
    piVar3 = (int *)FUN_0ca40254();
    return (undefined8 *)-*piVar3;
  }
  uVar6 = 0;
  cVar9 = '\0';
  uVar8 = 0xca49d77;
  puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfd410);
  puVar7 = &uStack_10;
  if (cVar9 == '\0') {
    puVar7 = &uStack_28;
    puStack_1c = unaff_r4;
    puStack_18 = &uStack_10;
    uStack_14 = uVar8;
    if ((puVar4 == (uint *)0x0) || ((int)puVar4[6] < 0)) {
      cVar9 = '\0';
      uVar10 = FUN_0ca3dfe4(0x2ccfd410,0x34,0);
      puVar2 = (undefined8 *)uVar10;
      if (cVar9 == '\0') {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = 0xca49d7d;
        *(undefined4 *)((int)puVar2 + 0xc) = 0xca49d3d;
        *(undefined4 *)(puVar2 + 2) = 0xca49d05;
        *(int *)(puVar2 + 3) = (int)((ulonglong)uVar10 >> 0x20);
      }
      return puVar2;
    }
    iVar5 = FUN_0ca28e80(puVar4[6],abStack_21,1);
    if (iVar5 != 1) {
      piVar3 = (int *)FUN_0ca40254();
      return (undefined8 *)-*piVar3;
    }
    param_4 = *puVar4;
    uVar6 = puVar4[1];
    unaff_r4 = puVar4;
  }
  bVar1 = *(byte *)((int)puVar7 + 7);
  *unaff_r4 = param_4 + 1;
  unaff_r4[1] = uVar6 + (0xfffffffe < param_4);
  return (undefined8 *)(uint)bVar1;
}


