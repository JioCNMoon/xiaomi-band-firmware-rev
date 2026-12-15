// FUN_0ca23e04 @ 0xca23e04  (thumb)

undefined4 FUN_0ca23e04(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x20), iVar1 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x82b,0);
    goto LAB_0ca23e52;
  }
  if (param_2 == 0) {
LAB_0ca23e7e:
    FUN_0ca3dfe4(0x2ccf9c68,0x82e);
  }
  else {
    param_4 = (uint)*(byte *)(param_2 + 8);
    if (param_4 < 2) {
      if (*(char *)(param_2 + 10) != '\0') {
        *(undefined1 *)(param_2 + 8) = 0;
        return 0xffffffea;
      }
      if (*(int *)(param_2 + 0x10) == 0) goto LAB_0ca23e5e;
      *(undefined1 *)(param_2 + 8) = 0;
      uVar4 = param_4;
      param_4 = 0;
      do {
        iVar1 = *(int *)(iVar1 + param_4 * 8);
        param_4 = uVar4;
        if ((iVar1 != 0) && (param_4 = *(uint *)(iVar1 + 0x14), param_4 != 0)) {
          if (*(code **)(param_4 + 0x48) == (code *)0x0) {
            return 0xffffffea;
          }
                    /* WARNING: Could not recover jumptable at 0x0ca23e3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (**(code **)(param_4 + 0x48))();
          return uVar2;
        }
LAB_0ca23e52:
        param_2 = 0;
        iVar1 = FUN_0ca3dfe4(0x2ccf9c68,0x842);
LAB_0ca23e5e:
        if (*(char *)(param_2 + param_4 + 10) != '\0') {
          return 0xffffffea;
        }
        uVar4 = param_4 + 4;
      } while (*(int *)(param_2 + uVar4 * 4) != 0);
      FUN_0ca3dfe4(0x2ccf9c68,0x83f,0);
      goto LAB_0ca23e7e;
    }
  }
  uVar2 = 0xca23e95;
  iVar1 = FUN_0ca3dfe4(0x2ccf9c68,0x835,0);
  iVar5 = *(int *)(*(int *)(iVar1 + 0x10) + 0x20);
  if ((iVar5 == 0) || (pbVar3 = *(byte **)(iVar1 + 0x14), pbVar3 == (byte *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x603,0,iVar5,&stack0xfffffff0,uVar2);
  }
  else {
    if (1 < *pbVar3) goto LAB_0ca23ee0;
    iVar1 = *(int *)(iVar5 + (uint)*pbVar3 * 8);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x14), iVar1 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x38);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x0ca23ec6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)(pbVar3 + 8);
      return uVar2;
    }
  }
  FUN_0ca3dfe4(0x2ccf9c68,0x609,0);
LAB_0ca23ee0:
  FUN_0ca3dfe4(0x2ccf9c68,0x606,0);
  return 0xffffffff;
}


