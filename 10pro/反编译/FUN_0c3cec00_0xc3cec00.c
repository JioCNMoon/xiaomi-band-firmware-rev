// FUN_0c3cec00 @ 0xc3cec00  (thumb)

undefined4 FUN_0c3cec00(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar2 = iRam2010b920;
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb7deb0,0x2cb7ce68,param_1,param_2);
    return 0;
  }
  if (iRam2010b920 == 0) {
    return 0;
  }
  iVar5 = 0;
  cRam2010b8f6 = '\0';
  *(undefined4 *)(iRam2010b920 + 0xb8) = 0;
  iVar8 = param_2;
  do {
    if (*(int *)(iVar8 + 0x38) == 0) {
      iVar5 = iVar5 + (uint)*(ushort *)(iVar8 + 0x28) * 0x3c;
      break;
    }
    cRam2010b8f6 = cRam2010b8f6 + *(char *)(iVar8 + 0x30);
    iVar5 = *(int *)(iVar2 + 0xb8) + (uint)*(ushort *)(iVar8 + 0x28) * 0x3c;
    *(int *)(iVar2 + 0xb8) = iVar5;
    iVar8 = *(int *)(iVar8 + 0x38);
  } while (iVar8 != 0);
  *(int *)(iVar2 + 0xb8) = iVar5;
  cRam2010b8f6 = cRam2010b8f6 + *(char *)(iVar8 + 0x30);
  uVar9 = *(undefined4 *)(iVar8 + 0x20);
  uRam2010b8f8 = *(undefined4 *)(param_2 + 0x18);
  uRam2010b8fc = *(undefined4 *)(param_2 + 0x1c);
  uRam2010b900 = *(uint *)(iVar8 + 0x20);
  iRam2010b904 = *(int *)(iVar8 + 0x24);
  uVar7 = uRam2010b900 - *(uint *)(param_2 + 0x18);
  uVar6 = (iRam2010b904 - *(int *)(param_2 + 0x1c)) -
          (uint)(uRam2010b900 < *(uint *)(param_2 + 0x18));
  lVar1 = (ulonglong)(uVar7 - (uVar7 + uVar6 + (uint)CARRY4(uVar7,uVar6)) % 0xf) * 0xeeeeeeef;
  uRam2010b8f4 = (undefined2)((uint)lVar1 >> 2);
  uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x34),(int)((ulonglong)lVar1 >> 0x20));
  uVar6 = (uint)*(ushort *)(param_2 + 2);
  uVar10 = *(undefined8 *)(param_2 + 8);
  FUN_0c130d20(6,0x2cb7dec4,0x2cb7ce68,*(undefined1 *)(param_2 + 0x33),
               *(undefined1 *)(param_2 + 0x32),uVar6,uVar10,uVar11);
  if (*(char *)(param_2 + 0x33) == '\x01') {
    cVar4 = *(char *)(param_2 + 0x32);
  }
  else if ((*(char *)(param_2 + 0x33) != '\x02') ||
          (cVar4 = *(char *)(param_2 + 0x32), cVar4 == '\0')) {
    if (*(short *)(param_2 + 0x32) == 0x200) {
      cRam2010b8f7 = '\0';
      FUN_0c3ce720(param_2,iVar8);
    }
    goto LAB_0c3ced02;
  }
  FUN_0c3cb624(0x2010b350,param_1,cVar4);
  iVar2 = FUN_0c3ce250(0x2cb7dd64,0x27);
  if (-1 < iVar2) {
    FUN_0c3cb754(iVar2,param_2);
    iVar2 = FUN_0c0f9e48(iVar2);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar3);
    }
  }
LAB_0c3ced02:
  FUN_0c130d20(6,0x2cb7dee8,0x2cb7ce68,*(undefined4 *)(param_2 + 0x18),uVar9,uVar6,uVar10,uVar11);
  if (cRam2010b8f7 == '\0') {
    return uVar9;
  }
  FUN_0c3ce2f8(0x2010b350);
  return uVar9;
}


