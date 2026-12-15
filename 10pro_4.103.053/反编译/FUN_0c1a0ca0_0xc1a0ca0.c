// FUN_0c1a0ca0 @ 0xc1a0ca0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19de02) */
/* WARNING: Removing unreachable block (ram,0x0c19de3e) */
/* WARNING: Removing unreachable block (ram,0x0c19de46) */
/* WARNING: Removing unreachable block (ram,0x0c19de08) */
/* WARNING: Removing unreachable block (ram,0x0c19de10) */
/* WARNING: Removing unreachable block (ram,0x0c19de1a) */
/* WARNING: Removing unreachable block (ram,0x0c19de22) */
/* WARNING: Removing unreachable block (ram,0x0c19de2c) */
/* WARNING: Removing unreachable block (ram,0x0c19ddd8) */
/* WARNING: Removing unreachable block (ram,0x0c19ddde) */
/* WARNING: Removing unreachable block (ram,0x0c19ddec) */
/* WARNING: Removing unreachable block (ram,0x0c19ddf6) */
/* WARNING: Removing unreachable block (ram,0x0c19dd6e) */
/* WARNING: Removing unreachable block (ram,0x0c19dde6) */
/* WARNING: Removing unreachable block (ram,0x0c19dda2) */
/* WARNING: Removing unreachable block (ram,0x0c19ddae) */

int FUN_0c1a0ca0(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_0c1a0be4(param_1,param_2,0x2cbbc8cc);
  if (iVar1 == 0) {
    uVar2 = FUN_0c19d6c0(param_1,param_2);
    switch(uVar2) {
    case 0:
      FUN_0c19e154(param_1,0x2cc317e8);
      break;
    case 1:
      iVar1 = FUN_0c19dce0(param_1,param_2);
      if (iVar1 == 0) {
        uVar2 = 0x2cbbcec4;
      }
      else {
        uVar2 = 0x2cbbcebc;
      }
      FUN_0c19e154(param_1,uVar2);
      break;
    default:
      iVar1 = FUN_0c19e74c(param_1,param_2);
      if (iVar1 != 0) {
        FUN_0c19e154(param_1,0x2cbbcd08);
        iVar1 = FUN_0c19e5e0(param_1,0xfffffffe);
        if (iVar1 != 0) {
          FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
          FUN_0c19d3c4(param_1,0xfffffffe);
          if (iVar1 == 4) {
            uVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
          }
          else {
            uVar2 = FUN_0c19d6c0(param_1,param_2);
            uVar2 = FUN_0c19d740(param_1,uVar2);
          }
          FUN_0c19e004(param_1,param_2);
          FUN_0c19e1b0(param_1,0x2cbbcef4,uVar2);
          FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
          FUN_0c19d3c4(param_1,0xfffffffe);
          break;
        }
        FUN_0c19d3c4(param_1,0xfffffffd);
      }
      uVar2 = FUN_0c19d6c0(param_1,param_2);
      uVar2 = FUN_0c19d740(param_1,uVar2);
      FUN_0c19e004(param_1,param_2);
      FUN_0c19e1b0(param_1,0x2cbbcef4,uVar2);
      break;
    case 3:
      iVar1 = FUN_0c19d7c8(param_1,param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_0c19dba8(param_1,param_2,0);
        FUN_0c19e1b0(param_1,0x2cc37c98,uVar2);
      }
      else {
        uVar2 = FUN_0c19dc40(param_1,param_2,0);
        FUN_0c19e1b0(param_1,0x2cbbcef0,uVar2);
      }
      break;
    case 4:
      FUN_0c19d650(param_1,param_2);
    }
  }
  else {
    iVar1 = FUN_0c19d8b0(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_0c19fbac(param_1,0x2cbbcecc);
    }
  }
  iVar1 = *(int *)(param_1 + 0xc);
  bVar3 = *(byte *)(iVar1 + -8) & 0xf;
  if (bVar3 != 4) {
    if (bVar3 != 3) {
      if (param_3 != (uint *)0x0) {
        *param_3 = 0;
      }
      return 0;
    }
    FUN_0c1ad308(param_1);
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      FUN_0c1aa764(param_1);
    }
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if (param_3 != (uint *)0x0) {
    iVar4 = *(int *)(iVar1 + -0x10);
    if (*(char *)(iVar4 + 4) == '\x04') {
      uVar5 = (uint)*(byte *)(iVar4 + 7);
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *param_3 = uVar5;
  }
  return *(int *)(iVar1 + -0x10) + 0x10;
}


