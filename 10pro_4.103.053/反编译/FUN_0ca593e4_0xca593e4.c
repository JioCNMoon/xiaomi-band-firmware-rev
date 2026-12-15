// FUN_0ca593e4 @ 0xca593e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca27cea) */
/* WARNING: Removing unreachable block (ram,0x0ca27cf2) */
/* WARNING: Removing unreachable block (ram,0x0ca27cfa) */
/* WARNING: Removing unreachable block (ram,0x0ca27a54) */
/* WARNING: Removing unreachable block (ram,0x0ca27b98) */
/* WARNING: Removing unreachable block (ram,0x0ca27ba2) */
/* WARNING: Removing unreachable block (ram,0x0ca27ba8) */
/* WARNING: Removing unreachable block (ram,0x0ca27c32) */
/* WARNING: Removing unreachable block (ram,0x0ca27bae) */
/* WARNING: Removing unreachable block (ram,0x0ca27bb6) */
/* WARNING: Removing unreachable block (ram,0x0ca27dce) */
/* WARNING: Removing unreachable block (ram,0x0ca27dd8) */
/* WARNING: Removing unreachable block (ram,0x0ca27de0) */
/* WARNING: Removing unreachable block (ram,0x0ca27de8) */
/* WARNING: Removing unreachable block (ram,0x0ca27dee) */
/* WARNING: Removing unreachable block (ram,0x0ca27dfe) */
/* WARNING: Removing unreachable block (ram,0x0ca27bbe) */
/* WARNING: Removing unreachable block (ram,0x0ca27e24) */
/* WARNING: Removing unreachable block (ram,0x0ca27bce) */
/* WARNING: Removing unreachable block (ram,0x0ca27ce4) */
/* WARNING: Removing unreachable block (ram,0x0ca27d48) */
/* WARNING: Removing unreachable block (ram,0x0ca27d50) */
/* WARNING: Removing unreachable block (ram,0x0ca27bd8) */
/* WARNING: Removing unreachable block (ram,0x0ca27be0) */
/* WARNING: Removing unreachable block (ram,0x0ca27d6e) */
/* WARNING: Removing unreachable block (ram,0x0ca27d74) */
/* WARNING: Removing unreachable block (ram,0x0ca27d7c) */
/* WARNING: Removing unreachable block (ram,0x0ca27d56) */
/* WARNING: Removing unreachable block (ram,0x0ca27b0e) */
/* WARNING: Removing unreachable block (ram,0x0ca27b14) */
/* WARNING: Removing unreachable block (ram,0x0ca27a7e) */
/* WARNING: Removing unreachable block (ram,0x0ca27a84) */
/* WARNING: Removing unreachable block (ram,0x0ca27a94) */
/* WARNING: Removing unreachable block (ram,0x0ca27a04) */
/* WARNING: Removing unreachable block (ram,0x0ca27a0c) */
/* WARNING: Removing unreachable block (ram,0x0ca27a14) */
/* WARNING: Removing unreachable block (ram,0x0ca27be4) */
/* WARNING: Removing unreachable block (ram,0x0ca27da6) */
/* WARNING: Removing unreachable block (ram,0x0ca27dae) */
/* WARNING: Removing unreachable block (ram,0x0ca27db6) */
/* WARNING: Removing unreachable block (ram,0x0ca27dbe) */
/* WARNING: Removing unreachable block (ram,0x0ca27d82) */
/* WARNING: Removing unreachable block (ram,0x0ca27d86) */
/* WARNING: Removing unreachable block (ram,0x0ca27d96) */
/* WARNING: Removing unreachable block (ram,0x0ca27e1c) */
/* WARNING: Removing unreachable block (ram,0x0ca27dc6) */
/* WARNING: Removing unreachable block (ram,0x0ca27d5c) */
/* WARNING: Removing unreachable block (ram,0x0ca27bf2) */
/* WARNING: Removing unreachable block (ram,0x0ca27bfa) */
/* WARNING: Removing unreachable block (ram,0x0ca27c4a) */
/* WARNING: Removing unreachable block (ram,0x0ca27c54) */
/* WARNING: Removing unreachable block (ram,0x0ca27d60) */
/* WARNING: Removing unreachable block (ram,0x0ca27c02) */
/* WARNING: Removing unreachable block (ram,0x0ca27c06) */
/* WARNING: Removing unreachable block (ram,0x0ca27c18) */
/* WARNING: Removing unreachable block (ram,0x0ca27a44) */
/* WARNING: Removing unreachable block (ram,0x0ca27a4c) */
/* WARNING: Removing unreachable block (ram,0x0ca27c56) */
/* WARNING: Removing unreachable block (ram,0x0ca27c24) */

int FUN_0ca593e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *unaff_r6;
  int unaff_r8;
  code *pcVar2;
  undefined1 auStack_a0 [16];
  undefined2 uStack_90;
  
  iVar1 = FUN_0ca279bc(param_1 + 0x38,0x1802,param_2);
  if (iVar1 < 1) {
    return iVar1;
  }
  if (param_1 + 0x58 == 0) {
    iVar1 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
    if (iVar1 != -0x19) {
      return iVar1;
    }
    if ((*(int *)(unaff_r8 + 0x14) != 0) &&
       (pcVar2 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x14), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(0,0x50c,auStack_a0);
      if (iVar1 < 0) {
        return iVar1;
      }
      *unaff_r6 = uStack_90;
      return iVar1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x68) == 0) {
      return -9;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x68) + 0x14);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x14), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(param_1 + 0x58,0x1803,param_2);
      return iVar1;
    }
  }
  return -0x19;
}


