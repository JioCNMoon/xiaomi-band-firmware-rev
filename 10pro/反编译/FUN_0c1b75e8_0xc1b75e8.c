// FUN_0c1b75e8 @ 0xc1b75e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1b78b4) */
/* WARNING: Removing unreachable block (ram,0x0c1b78b6) */
/* WARNING: Removing unreachable block (ram,0x0c1b7984) */
/* WARNING: Removing unreachable block (ram,0x0c1b78ba) */
/* WARNING: Removing unreachable block (ram,0x0c1b78ca) */
/* WARNING: Removing unreachable block (ram,0x0c1b78f6) */
/* WARNING: Removing unreachable block (ram,0x0c1b7906) */
/* WARNING: Removing unreachable block (ram,0x0c1b7920) */
/* WARNING: Removing unreachable block (ram,0x0c1b7908) */
/* WARNING: Removing unreachable block (ram,0x0c1b790c) */
/* WARNING: Removing unreachable block (ram,0x0c1b7924) */
/* WARNING: Removing unreachable block (ram,0x0c1b7930) */
/* WARNING: Removing unreachable block (ram,0x0c1b7940) */
/* WARNING: Removing unreachable block (ram,0x0c1b7948) */
/* WARNING: Removing unreachable block (ram,0x0c1b7968) */
/* WARNING: Removing unreachable block (ram,0x0c1b796e) */
/* WARNING: Removing unreachable block (ram,0x0c1b7910) */
/* WARNING: Removing unreachable block (ram,0x0c1b78d4) */
/* WARNING: Removing unreachable block (ram,0x0c1b78da) */
/* WARNING: Removing unreachable block (ram,0x0c1b78ea) */
/* WARNING: Removing unreachable block (ram,0x0c1b7890) */
/* WARNING: Removing unreachable block (ram,0x0c1b79a6) */
/* WARNING: Removing unreachable block (ram,0x0c1b78b0) */
/* WARNING: Removing unreachable block (ram,0x0c1b79be) */

void FUN_0c1b75e8(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_60 [64];
  
  if (0x11 < param_4 + 0xb) {
    FUN_0c130d20(6,0x2cb3a4ac,param_3,param_4 + 0x7ff8000c);
    return;
  }
  if (6 < param_4) {
    switch(param_4) {
    case 0xfffffff8:
      iVar5 = param_3[3];
      if ((*(byte *)((int)param_3 + 0xb) & 0xc0) != 0xc0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x34) +
                        (*(int *)(param_1 + 0x24) - 1U & param_3[2] & 0x3fffffffU) * 4);
        piVar2 = *(int **)(*(int *)(param_1 + 0x38) + iVar5 * 4);
        while (param_3 != piVar2) {
          if (iVar5 == 0) {
            FUN_0c124180(0x2cb3a3ec,0xb02);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar5 = piVar2[3];
          piVar2 = *(int **)(*(int *)(param_1 + 0x38) + iVar5 * 4);
        }
      }
      uVar1 = FUN_0c1b4970(param_1,auStack_60,iVar5);
      FUN_0c130d20(6,0x2cb3a4dc,uVar1);
      break;
    case 0xfffffff9:
      if (param_3 == (int *)0x0) {
        FUN_0c130d20(6,0x2cb3a488);
      }
      else {
        FUN_0c130d20(6,0x2cbbd668,*param_3);
        if (*param_3 == 1) {
          uVar3 = 0x22;
        }
        else {
          uVar3 = 0x27;
        }
        FUN_0c12ab18(uVar3);
        if ((param_3[1] & 0x7fffffffU) != 0) {
          iVar5 = 0;
          do {
            if (*(char *)((int)param_3 + 7) < '\0') {
              uVar4 = (uint)*(ushort *)((int)param_3 + iVar5 * 2 + 0x10);
            }
            else {
              uVar4 = (uint)*(byte *)((int)param_3 + iVar5 + 0x10);
            }
            if ((uVar3 == uVar4) || (uVar4 == 0x5c)) {
              FUN_0c12ab18(0x5c);
              FUN_0c12ab18(uVar4);
            }
            else if (uVar4 - 0x20 < 0x5f) {
              FUN_0c12ab18(uVar4);
            }
            else if (uVar4 == 10) {
              FUN_0c12ab18(0x5c);
              FUN_0c12ab18(0x6e);
            }
            else {
              FUN_0c130d20(6,0x2cb3a4bc,uVar4);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(param_3[1] & 0x7fffffffU));
        }
        FUN_0c12ab18(uVar3);
      }
      break;
    default:
LAB_0c1b7648:
      FUN_0c130d20(6,0x2cb3a4f4,param_4);
      return;
    case 0xfffffffd:
      FUN_0c130d20(6,0x2cb3a4e8);
      break;
    case 0xfffffffe:
      uVar1 = FUN_0c1b4970(param_1,auStack_60,param_3[7]);
      FUN_0c130d20(6,0x2cb3a4c4,uVar1);
      break;
    case 0xffffffff:
      uVar1 = FUN_0c1b4970(param_1,auStack_60,
                           *(undefined4 *)
                            (*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_3 + 6) * 0x18 +
                            4));
      FUN_0c130d20(6,0x2cb3a4d4,uVar1,param_3);
    }
    return;
  }
  switch(param_4) {
  case 0:
    FUN_0c130d20(6,0x2cbbd668,param_3);
    return;
  case 1:
    uVar1 = 0x2cb96a90;
    if (param_3 != (int *)0x0) {
      uVar1 = 0x2cbab0a0;
    }
    break;
  case 2:
    uVar1 = 0x2cbe2a88;
    break;
  case 3:
    uVar1 = 0x2cb3b620;
    break;
  case 4:
    uVar1 = 0x2cb3a49c;
    break;
  default:
    goto LAB_0c1b7648;
  case 6:
    uVar1 = 0x2cb3a490;
  }
  FUN_0c130d20(6,0x2cb417c4,uVar1);
  return;
}


