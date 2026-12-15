// FUN_0ca49d04 @ 0xca49d04  (thumb)

uint * FUN_0ca49d04(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *unaff_r4;
  undefined4 uVar7;
  char cVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uStack_38;
  byte abStack_31 [5];
  uint *puStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  if (param_1 != 0) {
    lVar9 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x18));
    if (-1 < lVar9) {
      return (uint *)lVar9;
    }
    piVar2 = (int *)FUN_0ca40254();
    return (uint *)-*piVar2;
  }
  cVar8 = '\0';
  puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfd410);
  puVar4 = puVar3;
  if (cVar8 == '\0') {
    uStack_20 = param_4;
    if ((puVar3 == (uint *)0x0) || (unaff_r4 = puVar3, (int)puVar3[6] < 0)) {
      uVar6 = 0;
      cVar8 = '\0';
      uVar7 = 0xca49d77;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfd410);
      puVar4 = &uStack_20;
      if (cVar8 == '\0') {
        puVar4 = &uStack_38;
        puStack_2c = unaff_r4;
        puStack_28 = &uStack_20;
        uStack_24 = uVar7;
        if ((puVar3 == (uint *)0x0) || ((int)puVar3[6] < 0)) {
          cVar8 = '\0';
          uVar10 = FUN_0ca3dfe4(0x2ccfd410,0x34,0);
          puVar4 = (uint *)uVar10;
          if (cVar8 == '\0') {
            puVar4[0] = 0;
            puVar4[1] = 0;
            puVar4[2] = 0xca49d7d;
            puVar4[3] = 0xca49d3d;
            puVar4[4] = 0xca49d05;
            puVar4[6] = (uint)((ulonglong)uVar10 >> 0x20);
          }
          return puVar4;
        }
        iVar5 = FUN_0ca28e80(puVar3[6],abStack_31,1);
        if (iVar5 != 1) {
          piVar2 = (int *)FUN_0ca40254();
          return (uint *)-*piVar2;
        }
        param_4 = *puVar3;
        uVar6 = puVar3[1];
        unaff_r4 = puVar3;
      }
      bVar1 = *(byte *)((int)puVar4 + 7);
      *unaff_r4 = param_4 + 1;
      unaff_r4[1] = uVar6 + (0xfffffffe < param_4);
      return (uint *)(uint)bVar1;
    }
    puVar4 = (uint *)FUN_0ca28e80();
    if ((int)puVar4 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      return (uint *)-*piVar2;
    }
    param_4 = *puVar3 + (int)puVar4;
    param_1 = puVar3[1] + ((int)puVar4 >> 0x1f) + (uint)CARRY4(*puVar3,(uint)puVar4);
  }
  *unaff_r4 = param_4;
  unaff_r4[1] = param_1;
  return puVar4;
}


