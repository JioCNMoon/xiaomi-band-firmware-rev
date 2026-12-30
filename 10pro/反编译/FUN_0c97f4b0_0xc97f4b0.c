// FUN_0c97f4b0 @ 0xc97f4b0  (thumb)

undefined8
FUN_0c97f4b0(uint *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            byte param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  uVar2 = uRam200eb430;
  uVar5 = (uint)param_6;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  if (*param_1 == 5 && param_1[1] == 0) {
    bVar6 = 0xfffffffe < uRam200eb430;
    uVar3 = uRam200eb430 + 1;
    *param_1 = uRam200eb430;
    uRam200eb430 = uVar3;
    param_1[1] = uRam200eb434;
    uVar3 = uVar2;
    uVar4 = uRam200eb434;
    uRam200eb434 = uRam200eb434 + bVar6;
  }
  if (param_3 == 0 && param_4 == 0) {
    if (uRam200eb428 == 5 && uRam200eb42c == 0) goto LAB_0c97f598;
    if (param_1[0x28] == 0) {
      iVar1 = FUN_0c97f3b4(param_1,param_5,0,0);
      if (iVar1 != 0) {
        return 4;
      }
      if (param_1[0x27] != 0) {
        FUN_0c130d20(6,0x2cca9654,0x2cca920c,0x2cdb93ac,*param_1,param_1[1],uVar5);
        *(undefined1 *)(param_1[0x27] + uVar5 * 0x10 + 8) = 1;
        *(undefined1 *)(param_1[0x27] + uVar5 * 0x10 + 9) = 1;
        *(ushort *)(param_1 + 0x29) = (ushort)param_6;
      }
      goto LAB_0c97f588;
    }
LAB_0c97f502:
    lVar7 = FUN_0c9e4a84();
    lVar7 = lVar7 + CONCAT44(param_4,param_3);
    uVar2 = (uint)((ulonglong)lVar7 >> 0x20);
    if (uRam2013dbd4 < uVar2 || uVar2 - uRam2013dbd4 < (uint)(uRam2013dbd0 <= (uint)lVar7))
    goto LAB_0c97f588;
    iVar1 = FUN_0c97f3b4(param_1,param_5,param_3);
    if (iVar1 != 0) {
      return 4;
    }
    FUN_0c97dba8(uRam200eb428,uRam200eb42c,0);
    uVar2 = param_1[0x27];
  }
  else {
    if (uRam200eb428 != 5 || uRam200eb42c != 0) goto LAB_0c97f502;
LAB_0c97f598:
    iVar1 = FUN_0c97f3b4(param_1,param_5,param_3);
    if (iVar1 != 0) {
      return 4;
    }
    uVar2 = param_1[0x27];
  }
  if (uVar2 != 0) {
    FUN_0c130d20(6,0x2cca968c,0x2cca920c,0x2cdb93ac,*(undefined8 *)param_1,uVar5);
    *(undefined1 *)(param_1[0x27] + uVar5 * 0x10 + 8) = 1;
    *(undefined1 *)(param_1[0x27] + uVar5 * 0x10 + 9) = 1;
    *(ushort *)(param_1 + 0x29) = (ushort)param_6;
  }
  uRam2013dbd0 = param_1[0x2a];
  uRam2013dbd4 = param_1[0x2b];
  uRam200eb428 = uVar3;
  uRam200eb42c = uVar4;
LAB_0c97f588:
  return CONCAT44(uVar4,uVar3);
}


