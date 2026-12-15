// FUN_0c768ad0 @ 0xc768ad0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c76a378) */
/* WARNING: Removing unreachable block (ram,0x0c76a350) */
/* WARNING: Removing unreachable block (ram,0x0c76a38a) */

void FUN_0c768ad0(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    return;
  }
  uVar2 = func_0x0c596428(param_2);
  *(undefined1 *)(iVar5 + 0x22) = uVar2;
  if (*(char *)(iVar5 + 0x21) == '\0') {
    return;
  }
  iVar5 = *(int *)(iVar5 + 4);
  iVar4 = *(int *)(iVar5 + 0x18);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc174);
    return;
  }
  bVar1 = *(byte *)(iVar4 + 0x22);
  uVar6 = (uint)bVar1;
  if (*(char *)(iVar4 + 0xc) == '\0') {
    if (uVar6 != 3) goto LAB_0c76a2ca;
LAB_0c76a2fc:
    iVar4 = func_0x0c597210(iVar5,0);
    if (iVar4 == 0) goto FUN_0c769970;
    func_0x0c5964a8(iVar4,&UNK_0c769a85);
  }
  else {
    if ((*(char *)(iVar4 + 0xc) == '\x01') && (uVar6 == 3)) goto LAB_0c76a2fc;
LAB_0c76a2ca:
    iVar4 = func_0x0c597210(iVar5,0);
    if ((iVar4 == 0) || (func_0x0c5964a8(iVar4,&UNK_0c769a85), uVar6 != 3)) goto FUN_0c769970;
  }
  iVar3 = func_0x0c596df8(iVar4);
  if (iVar3 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8c1ac,0x2cc8b690,0x2cddc174);
    (*(code *)0x2c6c0d)(iVar4,&UNK_0c769a85,0xd,0);
    return;
  }
FUN_0c769970:
  if (uVar6 < 4) {
    UNRECOVERED_JUMPTABLE = *(code **)(uVar6 * 8 + 0x2cddc198);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      iVar4 = *(int *)(iVar5 + 0x18);
      if (iVar4 != 0) {
        iVar3 = func_0x0c597210(iVar5,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c89e6c8(iVar5);
          if (((*(uint *)(iVar4 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar4 + 0x22) - 1)) {
            FUN_0c769910(iVar3,iVar4);
          }
        }
        else if ((*(char *)(iVar4 + 0xd) != '\x03') || (uVar6 != 3)) {
          func_0x0c5972e8(iVar3);
          func_0x0c596ba8(iVar4 + 0x10,0);
          if (((*(uint *)(iVar4 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar4 + 0x22) - 1)) {
            FUN_0c769910(iVar3,iVar4);
          }
        }
        *(byte *)(iVar4 + 0xd) = bVar1;
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0c7699e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar3);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc0e4);
      uRam00000018 = *(undefined4 *)(iVar5 + 0x18);
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc769a60);
      (*UNRECOVERED_JUMPTABLE)();
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c068,0x2cc8b690,0x2cddc130,uVar6);
  }
  FUN_0ca4ef40(3,0,0x2cc8c07c,0x2cc8b690,0x2cddc140,uVar6);
  return;
}


