// FUN_0ca5c478 @ 0xca5c478  (thumb)

undefined4 FUN_0ca5c478(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
LAB_0ca5c506:
    FUN_0ca3dfe4(0x2ccfe1f4,0x1c1,param_1);
LAB_0ca5c512:
    FUN_0ca3dfe4(0x2ccfe1f4,0x1c3);
  }
  else {
    if (*(char *)(param_1 + 8) == '\0') goto LAB_0ca5c512;
    if (*(char *)(param_1 + 8) != '\x01') {
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0x1c),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0ca5c4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*UNRECOVERED_JUMPTABLE)();
        return uVar2;
      }
      param_1 = FUN_0ca3dfe4(0x2ccfe1f4,0x227,0);
      goto LAB_0ca5c506;
    }
    uVar1 = *(ushort *)(param_1 + 10);
    if (uVar1 <= *(ushort *)(param_1 + 0xc)) {
      if (uVar1 == *(ushort *)(param_1 + 0xc)) {
        return 0xfffffffe;
      }
      if (*(char *)(param_1 + 0x75) == '\0') {
        iVar3 = FUN_0ca5c068(1);
      }
      else {
        iVar3 = FUN_0ca5c068();
      }
      if (-1 < iVar3) {
        *(char *)(param_1 + 0x75) = (char)iVar3 + '\x01';
        iVar4 = FUN_0ca5c020(iVar3);
        if (iVar4 == 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccfe250,0x2ce281cc,iVar3);
          return 0xfffffffe;
        }
        *param_2 = 8;
        FUN_0ca4ecfc(param_2 + 1,iVar4 + 4,0x61);
        *(ushort *)(param_1 + 10) = uVar1 + 1;
        return 0;
      }
      goto LAB_0ca5c528;
    }
  }
  FUN_0ca3dfe4(0x2ccfe1f4,0x1ce,0);
LAB_0ca5c528:
  FUN_0ca4ef40(0xa03,0,0x2ccfe218,0x2ce281cc);
  return 0xfffffffe;
}


