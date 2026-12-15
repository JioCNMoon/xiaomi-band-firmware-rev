// FUN_0ca27830 @ 0xca27830  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca299e8) */
/* WARNING: Removing unreachable block (ram,0x0ca299ee) */
/* WARNING: Removing unreachable block (ram,0x0ca29ad0) */
/* WARNING: Removing unreachable block (ram,0x0ca29ad6) */
/* WARNING: Removing unreachable block (ram,0x0ca29a0c) */
/* WARNING: Removing unreachable block (ram,0x0ca29b1c) */
/* WARNING: Removing unreachable block (ram,0x0ca29b26) */
/* WARNING: Removing unreachable block (ram,0x0ca29a18) */
/* WARNING: Removing unreachable block (ram,0x0ca29a26) */
/* WARNING: Removing unreachable block (ram,0x0ca29b04) */
/* WARNING: Removing unreachable block (ram,0x0ca29a2e) */
/* WARNING: Removing unreachable block (ram,0x0ca29a32) */
/* WARNING: Removing unreachable block (ram,0x0ca29a3a) */
/* WARNING: Removing unreachable block (ram,0x0ca29af4) */
/* WARNING: Removing unreachable block (ram,0x0ca29af8) */
/* WARNING: Removing unreachable block (ram,0x0ca29b08) */
/* WARNING: Removing unreachable block (ram,0x0ca29b12) */
/* WARNING: Removing unreachable block (ram,0x0ca29b16) */

int FUN_0ca27830(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  bool bVar6;
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  char acStack_90 [4];
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  short sStack_80;
  int iStack_7c;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf9e98,0xab,0);
    iVar5 = unaff_r5;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 == 0) {
      return -9;
    }
    uVar4 = *(ushort *)(iVar5 + 0x10) & 0xf;
    if (uVar4 == 3) {
      if ((*(int *)(iVar5 + 0x14) != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar5 + 0x14) + 0x34),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0ca278fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar5 = (*UNRECOVERED_JUMPTABLE)();
        return iVar5;
      }
      return -0x26;
    }
    if (uVar4 == 9) {
      iVar5 = FUN_0ca21628();
      if (iVar5 == 0) {
        return -9;
      }
      iVar1 = func_0x0cbbb510(param_2,0,0x68);
      *(undefined4 *)(iVar1 + 8) = 0xc000;
      uVar3 = *(uint *)(iVar5 + 4);
      if ((uVar3 != 0) && ((int)((uint)*(byte *)(uVar3 + 0x30) << 0x19) < 0)) {
        bVar6 = *(char *)(iVar5 + 1) == '\x01';
        if (bVar6) {
          uVar3 = (uint)*(ushort *)(uVar3 + 0x70);
        }
        if (bVar6) {
          *(short *)(iVar1 + 0x58) = (short)uVar3;
        }
      }
      return 0;
    }
    unaff_r6 = param_2;
    if (((uVar4 == 1) && (*(int *)(iVar5 + 0x14) != 0)) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar5 + 0x14) + 0x14),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,0x601,auStack_100);
      if (-1 < iVar1) {
        func_0x0cbbb510(param_2,0,0x68);
        *(undefined4 *)(param_2 + 8) = 0x91b6;
        *(int *)(param_2 + 0x20) = iStack_fc * iStack_f8;
        return 0;
      }
      iVar1 = (**(code **)(*(int *)(iVar5 + 0x14) + 0x14))(param_1,0x50c,acStack_90);
      if (-1 < iVar1) {
        func_0x0cbbb510(param_2,0,0x68);
        *(undefined4 *)(param_2 + 8) = 0x6000;
        iVar1 = *(int *)(iVar5 + 0x14);
        if ((*(int *)(iVar1 + 0x20) == 0) && (*(int *)(iVar1 + 8) == 0)) {
          uVar2 = 0x6092;
        }
        else {
          uVar2 = 0x61b6;
          *(undefined4 *)(param_2 + 8) = 0x6124;
          iVar1 = *(int *)(iVar5 + 0x14);
        }
        if ((*(int *)(iVar1 + 0x24) != 0) || (*(int *)(iVar1 + 0xc) != 0)) {
          *(undefined4 *)(param_2 + 8) = uVar2;
        }
        if (acStack_90[0] == '\0') {
          return 0;
        }
        uVar3 = (uint)sStack_80;
        *(int *)(param_2 + 0x20) = (int)((ulonglong)uStack_88 * (ulonglong)uVar3);
        *(uint *)(param_2 + 0x24) =
             uVar3 * iStack_84 + uStack_88 * ((int)uVar3 >> 0x1f) +
             (int)((ulonglong)uStack_88 * (ulonglong)uVar3 >> 0x20);
        return 0;
      }
    }
  }
  if ((iVar5 == 0) || (unaff_r5 = unaff_r6, unaff_r6 == 0)) {
    FUN_0ca3dfe4(0x2ccfa028,0x115,0);
    iVar5 = unaff_r4;
    unaff_r6 = unaff_r5;
code_r0x0ca29a82:
    uVar3 = 0xa000;
    *(undefined4 *)(unaff_r6 + 8) = 0xa000;
    goto LAB_0ca2996c;
  }
  func_0x0cbbb510(unaff_r6,0,0x68);
  uVar3 = *(ushort *)(iVar5 + 0x10) & 0xf;
  if (uVar3 == 0xc) {
    iVar5 = *(int *)(iVar5 + 0x20);
    if (iVar5 == 0) {
      FUN_0ca3dfe4(0x2ccfa028,0x11e,0);
      iVar5 = FUN_0ca29914(unaff_r8,unaff_r6);
      FUN_0ca10174(unaff_r8);
      if (iStack_7c != 0) {
        FUN_0ca42c48();
      }
      if (iVar5 < 0) {
        func_0x0cbbb510(unaff_r6,0,0x68);
        return iVar5;
      }
      return iVar5;
    }
    uVar3 = *(ushort *)(iVar5 + 0x10) & 0xf;
  }
  switch(uVar3) {
  case 4:
    uVar3 = 0x3000;
    *(undefined4 *)(unaff_r6 + 8) = 0x3000;
    break;
  case 5:
    uVar3 = 0x5000;
    *(undefined4 *)(unaff_r6 + 8) = 0x5000;
    break;
  default:
    if ((*(int *)(iVar5 + 0x14) == 0) || ((int)((9U >> uVar3) << 0x1f) < 0)) {
      uVar3 = 0x4000;
      *(undefined4 *)(unaff_r6 + 8) = 0x4000;
      break;
    }
    if (uVar3 != 2) {
      uVar3 = 0x2000;
      *(undefined4 *)(unaff_r6 + 8) = 0x2000;
      break;
    }
    uVar3 = 0x6000;
    *(undefined4 *)(unaff_r6 + 8) = 0x6000;
    if ((*(int *)(iVar5 + 0x14) == 0) ||
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar5 + 0x14) + 0x10),
       UNRECOVERED_JUMPTABLE == (code *)0x0)) break;
    iVar1 = (*UNRECOVERED_JUMPTABLE)(iVar5,acStack_90);
    if ((-1 < iVar1) && (acStack_90[0] != '\0')) {
      uVar3 = (uint)sStack_80;
      *(int *)(unaff_r6 + 0x20) = (int)((ulonglong)uStack_88 * (ulonglong)uVar3);
      *(uint *)(unaff_r6 + 0x24) =
           uVar3 * iStack_84 + uStack_88 * ((int)uVar3 >> 0x1f) +
           (int)((ulonglong)uStack_88 * (ulonglong)uVar3 >> 0x20);
    }
    goto LAB_0ca29acc;
  case 7:
    uVar3 = 0x9000;
    *(undefined4 *)(unaff_r6 + 8) = 0x9000;
    iVar1 = *(int *)(iVar5 + 0x14);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0x10) == (code *)0x0)) break;
    iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,0x601,acStack_90);
    if (-1 < iVar1) {
      uVar3 = *(uint *)(unaff_r6 + 8);
      *(uint *)(unaff_r6 + 0x20) = iStack_8c * uStack_88;
      *(undefined4 *)(unaff_r6 + 0x24) = 0;
      break;
    }
LAB_0ca29acc:
    uVar3 = *(uint *)(unaff_r6 + 8);
    break;
  case 8:
    goto code_r0x0ca29a82;
  case 10:
    uVar3 = 0x1000;
    *(undefined4 *)(unaff_r6 + 8) = 0x1000;
  }
LAB_0ca2996c:
  *(uint *)(unaff_r6 + 8) = *(uint *)(iVar5 + 0x1c) | uVar3;
  *(undefined2 *)(unaff_r6 + 4) = *(undefined2 *)(iVar5 + 0x18);
  *(short *)(unaff_r6 + 0xc) = (short)((uint)*(undefined4 *)(iVar5 + 0xc) >> 0x10) + 1;
  return 0;
}


