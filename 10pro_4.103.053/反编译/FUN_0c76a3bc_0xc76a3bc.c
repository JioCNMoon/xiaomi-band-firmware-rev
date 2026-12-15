// FUN_0c76a3bc @ 0xc76a3bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c76a378) */
/* WARNING: Removing unreachable block (ram,0x0c76a350) */
/* WARNING: Removing unreachable block (ram,0x0c76a38a) */

void FUN_0c76a3bc(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  if ((uVar5 & 3) == 3) {
    FUN_0ca4ef40(6,0,0x2cc8c1c8,0x2cc8b690,0x2cddc0d0);
    (**(code **)(*(int *)(param_1 + 8) + 0xc))();
  }
  else {
    (**(code **)(*(int *)(param_1 + 8) + 0x2c))(*(int *)(param_1 + 8),3);
    (**(code **)(*(int *)(param_1 + 8) + 0x28))(*(int *)(param_1 + 8),(uVar5 & 1) + 1,0);
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar3 + 0x18);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc174);
    return;
  }
  bVar1 = *(byte *)(iVar4 + 0x22);
  uVar5 = (uint)bVar1;
  if (*(char *)(iVar4 + 0xc) == '\0') {
    if (uVar5 == 3) goto LAB_0c76a2fc;
LAB_0c76a2ca:
    iVar4 = func_0x0c597210(iVar3,0);
    if ((iVar4 == 0) || (func_0x0c5964a8(iVar4,0xc769a85), uVar5 != 3)) goto FUN_0c769970;
  }
  else {
    if ((*(char *)(iVar4 + 0xc) != '\x01') || (uVar5 != 3)) goto LAB_0c76a2ca;
LAB_0c76a2fc:
    iVar4 = func_0x0c597210(iVar3,0);
    if (iVar4 == 0) goto FUN_0c769970;
    func_0x0c5964a8(iVar4,0xc769a85);
  }
  iVar2 = func_0x0c596df8(iVar4);
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8c1ac,0x2cc8b690,0x2cddc174);
    (*(code *)0x2c6c0d)(iVar4,0xc769a85,0xd,0);
    return;
  }
FUN_0c769970:
  if (uVar5 < 4) {
    UNRECOVERED_JUMPTABLE = *(code **)(uVar5 * 8 + 0x2cddc198);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      iVar4 = *(int *)(iVar3 + 0x18);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc0e4);
        uRam00000018 = *(undefined4 *)(iVar3 + 0x18);
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc769a60);
        (*UNRECOVERED_JUMPTABLE)();
      }
      iVar2 = func_0x0c597210(iVar3,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c89e6c8(iVar3);
        if (((*(uint *)(iVar4 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar4 + 0x22) - 1)) {
          FUN_0c769910(iVar2,iVar4);
        }
      }
      else if ((*(char *)(iVar4 + 0xd) != '\x03') || (uVar5 != 3)) {
        func_0x0c5972e8(iVar2);
        func_0x0c596ba8(iVar4 + 0x10,0);
        if (((*(uint *)(iVar4 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar4 + 0x22) - 1)) {
          FUN_0c769910(iVar2,iVar4);
        }
      }
      *(byte *)(iVar4 + 0xd) = bVar1;
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0c7699e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar2);
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c068,0x2cc8b690,0x2cddc130,uVar5);
  }
  FUN_0ca4ef40(3,0,0x2cc8c07c,0x2cc8b690,0x2cddc140,uVar5);
  return;
}


