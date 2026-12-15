// FUN_0c76a2b0 @ 0xc76a2b0  (thumb)

void FUN_0c76a2b0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc174);
    return;
  }
  bVar1 = *(byte *)(iVar3 + 0x22);
  uVar4 = (uint)bVar1;
  if (*(char *)(iVar3 + 0xc) == '\0') {
    if (uVar4 == 3) {
      if (param_2 == 5) {
        FUN_0ca4ef40(6,0,0x2cc8c134,0x2cc8b690,0x2cddc174);
        return;
      }
      if ((*(char *)(iVar3 + 0xe) < '\0') && (param_2 - 3U < 2)) {
        FUN_0ca4ef40(6,0,0x2cc8c15c,0x2cc8b690,0x2cddc174);
        return;
      }
      goto LAB_0c76a2fc;
    }
LAB_0c76a2ca:
    iVar3 = func_0x0c597210(param_1,0);
    if ((iVar3 == 0) || (func_0x0c5964a8(iVar3,0xc769a85), uVar4 != 3)) goto FUN_0c769970;
  }
  else {
    if ((*(char *)(iVar3 + 0xc) != '\x01') || (uVar4 != 3)) goto LAB_0c76a2ca;
    if (param_2 == 4) {
      FUN_0ca4ef40(6,0,0x2cc8c184,0x2cc8b690,0x2cddc174);
      return;
    }
LAB_0c76a2fc:
    iVar3 = func_0x0c597210(param_1,0);
    if (iVar3 == 0) goto FUN_0c769970;
    func_0x0c5964a8(iVar3,0xc769a85);
  }
  iVar2 = func_0x0c596df8(iVar3);
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8c1ac,0x2cc8b690,0x2cddc174);
    (*(code *)0x2c6c0d)(iVar3,0xc769a85,0xd,0);
    return;
  }
FUN_0c769970:
  if (uVar4 < 4) {
    UNRECOVERED_JUMPTABLE = *(code **)(uVar4 * 8 + 0x2cddc198);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc0e4);
        uRam00000018 = *(undefined4 *)(param_1 + 0x18);
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc769a60);
        (*UNRECOVERED_JUMPTABLE)();
      }
      iVar2 = func_0x0c597210(param_1,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c89e6c8(param_1);
        if (((*(uint *)(iVar3 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar3 + 0x22) - 1)) {
          FUN_0c769910(iVar2,iVar3);
        }
      }
      else if ((*(char *)(iVar3 + 0xd) != '\x03') || (uVar4 != 3)) {
        func_0x0c5972e8(iVar2);
        func_0x0c596ba8(iVar3 + 0x10,0);
        if (((*(uint *)(iVar3 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar3 + 0x22) - 1)) {
          FUN_0c769910(iVar2,iVar3);
        }
      }
      *(byte *)(iVar3 + 0xd) = bVar1;
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0c7699e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar2);
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c068,0x2cc8b690,0x2cddc130,uVar4);
  }
  FUN_0ca4ef40(3,0,0x2cc8c07c,0x2cc8b690,0x2cddc140,uVar4);
  return;
}


