// FUN_0ca49e04 @ 0xca49e04  (thumb)

uint * FUN_0ca49e04(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *unaff_r4;
  char cVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 uStack_1;
  
  if (param_1 != 0) {
    lVar8 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x18));
    if (-1 < lVar8) {
      return (uint *)lVar8;
    }
    piVar1 = (int *)FUN_0ca40254();
    return (uint *)-*piVar1;
  }
  cVar7 = '\0';
  cVar6 = '\0';
  uVar9 = FUN_0ca3dfe4(0x2ccfd440,0x7f,0);
  puVar5 = (uint *)uVar9;
  if (cVar6 != '\0') {
    do {
      if (cVar7 != '\0') {
LAB_0ca49ed2:
        uVar2 = *unaff_r4;
        *unaff_r4 = uVar2 + 1;
        unaff_r4[1] = unaff_r4[1] + (uint)(0xfffffffe < uVar2);
        return puVar5;
      }
      puVar5 = (uint *)FUN_0ca40254();
      if ((int)*puVar5 < 1) {
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfd440,0x49,0);
        goto LAB_0ca49ed2;
      }
      if (*puVar5 != 4) {
        return puVar5;
      }
      puVar5 = (uint *)FUN_0ca2a76c(unaff_r4[6],&uStack_1,1);
      cVar7 = puVar5 == (uint *)0x1;
    } while( true );
  }
  if ((puVar5 == (uint *)0x0) || (uVar2 = puVar5[6], unaff_r4 = puVar5, (int)uVar2 < 0)) {
LAB_0ca49e76:
    puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfd440,0x59,0);
    puVar5 = unaff_r4;
  }
  else {
    while (puVar4 = (uint *)FUN_0ca2a76c(uVar2,(int)((ulonglong)uVar9 >> 0x20),param_1),
          (int)puVar4 < 0) {
      piVar1 = (int *)FUN_0ca40254();
      iVar3 = *piVar1;
      if (iVar3 < 1) {
        FUN_0ca3dfe4(0x2ccfd440,0x6e,0);
        goto LAB_0ca49e76;
      }
      if (iVar3 != 4) {
        return (uint *)-iVar3;
      }
      uVar2 = puVar5[6];
    }
  }
  uVar2 = *puVar5;
  *puVar5 = uVar2 + (int)puVar4;
  puVar5[1] = puVar5[1] + ((int)puVar4 >> 0x1f) + (uint)CARRY4(uVar2,(uint)puVar4);
  return puVar4;
}


