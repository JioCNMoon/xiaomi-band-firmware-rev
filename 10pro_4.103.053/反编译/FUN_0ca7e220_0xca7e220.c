// FUN_0ca7e220 @ 0xca7e220  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca71a6e) */
/* WARNING: Removing unreachable block (ram,0x0ca71a7e) */
/* WARNING: Removing unreachable block (ram,0x0ca71ab4) */
/* WARNING: Removing unreachable block (ram,0x0ca71a8c) */
/* WARNING: Removing unreachable block (ram,0x0ca71a90) */
/* WARNING: Removing unreachable block (ram,0x0ca71aa8) */
/* WARNING: Removing unreachable block (ram,0x0ca71aae) */

int FUN_0ca7e220(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4f80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar2 = *(uint *)(param_1 + 0x5c);
    iVar3 = (uVar2 >> 3) + 1;
    iVar1 = FUN_0ca73ebc(param_2,iVar3);
    if ((((iVar1 == 0) && (iVar1 = FUN_0ca71dcc(param_2,(iVar3 * 8 - uVar2) + -1), iVar1 == 0)) &&
        (iVar1 = FUN_0ca71a1c(param_2,uVar2,1), iVar1 == 0)) &&
       (((iVar1 = FUN_0ca71a1c(param_2,0,0), iVar1 == 0 &&
         (iVar1 = FUN_0ca71a1c(param_2,1,0), iVar1 == 0)) && (uVar2 == 0xfe)))) {
      if (2 < (uint)(*(int *)(param_2 + 4) << 5)) {
        **(uint **)(param_2 + 8) = **(uint **)(param_2 + 8) & 0xfffffffb;
        **(undefined4 **)(param_2 + 8) = **(undefined4 **)(param_2 + 8);
      }
      return 0;
    }
  }
  else {
    iVar1 = FUN_0ca73f68(param_2,1,param_1 + 0x4c,param_3,param_4);
    if (iVar1 == -0xe) {
      iVar1 = -0x4d00;
    }
  }
  return iVar1;
}


