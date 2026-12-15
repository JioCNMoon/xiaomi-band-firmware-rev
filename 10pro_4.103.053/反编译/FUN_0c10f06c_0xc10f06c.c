// FUN_0c10f06c @ 0xc10f06c  (thumb)

void FUN_0c10f06c(int param_1,uint param_2,uint param_3,uint param_4,ushort *param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_a8;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int iStack_68;
  byte bStack_3c;
  
  *(short *)(param_1 + 0x30) = (short)param_3;
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 8;
  uVar2 = param_5[4];
  piStack_a0 = (int *)0x0;
  iVar3 = FUN_0c10dc94(param_1,param_3 | param_2,(char)uVar2,&piStack_a0);
  if (iVar3 == 1) {
    piStack_a8 = piStack_a0;
  }
  else {
    piStack_a8 = (int *)FUN_0c110718((char)uVar2);
  }
  *(short *)(param_1 + 0x30) = (short)param_4;
  uVar2 = param_5[4];
  piStack_a0 = (int *)0x0;
  iVar3 = FUN_0c10dc94(param_1,param_4 | param_2,(char)uVar2,&piStack_a0);
  piStack_b0 = piStack_a0;
  if (iVar3 != 1) {
    piStack_b0 = (int *)FUN_0c110718((char)uVar2);
  }
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xf7;
  if ((piStack_a8 == piStack_b0) &&
     (((uint)piStack_a8 & 0xffff) + ((uint)piStack_a8 >> 0x10 & 0xff) * 0x10000 ==
      ((uint)piStack_b0 & 0xffff) + ((uint)piStack_b0 >> 0x10 & 0xff) * 0x10000)) {
    return;
  }
  *(short *)(param_1 + 0x30) = (short)param_3;
  uVar2 = param_5[4];
  piStack_a0 = (int *)0x0;
  iVar3 = FUN_0c10dc94(param_1,param_3 | param_2,(char)uVar2,&piStack_a0);
  piStack_b4 = piStack_a0;
  if (iVar3 != 1) {
    piStack_b4 = (int *)FUN_0c110718((char)uVar2);
  }
  *(short *)(param_1 + 0x30) = (short)param_4;
  puVar4 = (undefined4 *)FUN_0c10d8a8(param_1,param_2);
  FUN_0c11058c(*puVar4,(char)param_5[4],piStack_b4);
  cVar1 = (char)param_5[4];
  if (cRam20101334 != '\0') {
    FUN_0c10e614(param_1,*(undefined4 *)(param_5 + 2));
    cVar1 = (char)param_5[4];
  }
  if (cVar1 == '\f') {
    if (piStack_b4 == (int *)0x7fff) {
      iVar6 = func_0x0c113c24(param_1);
      iVar3 = func_0x0c113d3c(param_1);
      iVar3 = iVar3 / 2;
      if (iVar6 / 2 < iVar3) {
        iVar3 = iVar6 / 2;
      }
      piVar5 = (int *)(iVar3 + 1);
      piStack_b4 = piVar5;
      if (piStack_b0 != (int *)0x7fff) goto LAB_0c10f148;
    }
    else {
      if (piStack_b0 != (int *)0x7fff) goto LAB_0c10f148;
      iVar3 = func_0x0c113c24(param_1);
      iVar6 = func_0x0c113d3c(param_1);
      if (iVar3 / 2 < iVar6 / 2) {
        piVar5 = (int *)(iVar3 / 2 + 1);
      }
      else {
        piVar5 = (int *)(iVar6 / 2 + 1);
      }
    }
    piStack_b0 = piVar5;
  }
LAB_0c10f148:
  piVar5 = (int *)func_0x0c113b04(0x20101328);
  if (piVar5 != (int *)0x0) {
    *piVar5 = param_1;
    piVar5[3] = (int)piStack_b4;
    piVar5[4] = (int)piStack_b0;
    *(char *)(piVar5 + 1) = (char)param_5[4];
    piVar5[2] = param_2;
    func_0x0c113dbc(&piStack_a0);
    uStack_78 = 0;
    uStack_9c = 0x2c4d49;
    uStack_6c = (uint)*param_5;
    iStack_68 = -(uint)param_5[1];
    bStack_3c = bStack_3c & 0xfe;
    uStack_80 = *(undefined4 *)(param_5 + 6);
    uStack_84 = *(undefined4 *)(param_5 + 8);
    uStack_94 = 0x2c4cb1;
    uStack_90 = 0x2c443d;
    uStack_74 = 0xcf000000;
    uStack_70 = 0x437f0000;
    piStack_a0 = piVar5;
    func_0x0c113abc(&piStack_a0);
  }
  return;
}


