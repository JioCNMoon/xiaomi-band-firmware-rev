// FUN_0c769a84 @ 0xc769a84  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7699f8) */

void FUN_0c769a84(undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c597298(*param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0c8,0x2cc8b690,0x2cddc15c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc56f14,0x2cc8b690,0x2cddc15c,*(undefined2 *)(param_1 + 2));
  func_0x0c597558(param_1);
  func_0x0c5964a8(*param_1,0xc769a85);
  UNRECOVERED_JUMPTABLE = pcRam2cddc1b0;
  if (pcRam2cddc1b0 != (code *)0x0) {
    iVar3 = *(int *)(iVar2 + 0x18);
    if (iVar3 != 0) {
      iVar1 = func_0x0c597210(iVar2,0);
      if (iVar1 == 0) {
        iVar1 = FUN_0c89e6c8(iVar2);
        if (((*(uint *)(iVar3 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar3 + 0x22) - 1)) {
          FUN_0c769910(iVar1,iVar3);
        }
      }
      else if (*(char *)(iVar3 + 0xd) != '\x03') {
        func_0x0c5972e8(iVar1);
        func_0x0c596ba8(iVar3 + 0x10,0);
        if (((*(uint *)(iVar3 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar3 + 0x22) - 1)) {
          FUN_0c769910(iVar1,iVar3);
        }
      }
      *(undefined1 *)(iVar3 + 0xd) = 3;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0c7699e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc0e4);
    uRam00000018 = *(undefined4 *)(iVar2 + 0x18);
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc769a60);
    (*UNRECOVERED_JUMPTABLE)();
  }
  FUN_0ca4ef40(3,0,0x2cc8c07c,0x2cc8b690,0x2cddc140,3);
  return;
}


