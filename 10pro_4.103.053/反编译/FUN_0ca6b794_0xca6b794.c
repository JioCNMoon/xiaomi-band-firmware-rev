// FUN_0ca6b794 @ 0xca6b794  (thumb)

/* WARNING: Control flow encountered bad instruction data */

longlong FUN_0ca6b794(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  
  FUN_0ca61c8c(&uStack_38);
  if (param_1 == 0x20) {
    FUN_0ca3dfe4(0x2ccff6f8,0x82,0);
LAB_0ca6b872:
    FUN_0ca3dfe4(0x2ccff6f8,0xb4,param_3);
    uVar5 = param_1;
  }
  else {
    if (*(char *)(param_1 - 0x17) == '\0') {
      return 0;
    }
    *(char *)(param_1 - 0x17) = *(char *)(param_1 - 0x17) + '\x01';
    iVar3 = FUN_0ca69a70(*(undefined4 *)(param_1 - 0x14),param_1 + 0x18,2,param_1 + 0x30);
    uVar5 = param_1;
    if (-1 < iVar3) {
      iVar3 = FUN_0ca6bafc(param_1 - 0x20,0,1);
      if (iVar3 == 0) {
        return 0;
      }
      uVar5 = *(uint *)(param_1 - 8);
      lVar1 = *(longlong *)(param_1 - 8);
      if (uVar5 == 0 && *(int *)(param_1 - 4) == 0) {
        return 0;
      }
      uVar6 = (uint)((ulonglong)uStack_38 * 1000000000);
      uVar7 = uVar6 + uStack_30;
      uVar4 = uVar7 - param_3;
      lVar8 = FUN_0ca9dd58(uVar4 + uVar5,
                           *(int *)(param_1 - 4) +
                           (((iStack_34 * 1000000000 +
                              (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
                             ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar6,uStack_30)) - param_4) -
                           (uint)(uVar7 < param_3)) + (uint)CARRY4(uVar4,uVar5),uVar5);
      param_3 = 0;
      lVar1 = lVar8 * lVar1;
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      *(uint *)(param_1 - 0x10) = (uint)lVar8 - 1;
      if ((uint)((uint)lVar8 < 0x80000001) <= (uint)-(int)((ulonglong)lVar8 >> 0x20))
      goto LAB_0ca6b886;
      param_1 = uVar5;
      if (uVar4 < 0x40000000 || 0x40000000 - uVar4 < (uint)((uint)lVar1 == 0)) {
        if (uVar4 == 0 && (99999 < (uint)lVar1) <= uVar4) {
          return 100000;
        }
        return lVar1;
      }
      goto LAB_0ca6b872;
    }
  }
  FUN_0ca3dfe4(0x2ccff6f8,0x61,0);
LAB_0ca6b886:
  uVar2 = FUN_0ca3dfe4(0x2ccff6f8,0xa9,param_3);
  *(undefined2 *)(uVar5 + 0x34) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


