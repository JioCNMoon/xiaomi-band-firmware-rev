// FUN_0c699df4 @ 0xc699df4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c697f20) */

void FUN_0c699df4(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 auStack_154 [124];
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 auStack_cc [188];
  
  iVar1 = param_4 + 0xd4;
  if (*(char *)(param_4 + 0xd4) == '\x01') {
    uVar3 = (uint)*(byte *)(param_4 + 0xd5);
    if (param_1 == uVar3) {
      return;
    }
    if (param_1 != 0) goto LAB_0c699e52;
    *(undefined1 *)(param_4 + 0xd4) = 2;
    uVar2 = 0;
code_r0x0c699e18:
    *(undefined1 *)(param_4 + 0xd5) = uVar2;
    FUN_0c69810c(iVar1,0x20);
    FUN_0c697ec8(0);
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 == 4) {
      if (2 < param_1 - 1) {
        return;
      }
      goto LAB_0c699e3a;
    }
LAB_0c699e2e:
    if ((2 < uVar3 - 1) || ((param_1 & 0xfffffffb) != 0)) {
      return;
    }
  }
  else {
    if (param_1 == 0) {
      return;
    }
    uVar3 = (uint)*(byte *)(param_4 + 0xd5);
LAB_0c699e52:
    *(undefined1 *)(param_4 + 0xd4) = 1;
    switch(param_1) {
    case 1:
      uVar2 = 1;
      break;
    case 2:
      uVar2 = 2;
      break;
    case 3:
      uVar2 = 3;
      break;
    case 4:
      uVar2 = 4;
      goto code_r0x0c699e18;
    default:
      FUN_0c69810c(iVar1,0x20);
      FUN_0c697ec8(0);
      if (uVar3 == 0) {
        return;
      }
      if (uVar3 == 4) {
        return;
      }
      goto LAB_0c699e2e;
    }
    *(undefined1 *)(param_4 + 0xd5) = uVar2;
    FUN_0c69810c(iVar1,0x20);
    FUN_0c697ec8(0);
    if ((uVar3 != 0) && (uVar3 != 4)) {
      return;
    }
  }
LAB_0c699e3a:
  FUN_0c697ec8(2);
  func_0x0c596e18(auStack_154,0,0x7c);
  FUN_0c698b20(auStack_154);
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  func_0x0c595e30(auStack_cc,auStack_154,0x7c);
  uStack_d0 = 5;
  FUN_0ca4ef40(6,0,0x2cc64978,0x2cc65e90,0x2cdceed8);
  FUN_0c903338(auStack_d8);
  return;
}


