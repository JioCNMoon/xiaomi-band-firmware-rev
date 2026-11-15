//  @ 0xc3f7aa4  (thumb)

/* WARNING: Possible PIC construction at 0x0c3f7ac2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3f7af6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3f7ba0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3f7b68: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3f7ba4) */

void FUN_0c3f7aa4(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char *unaff_r7;
  char *pcVar3;
  char *in_lr;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  pcVar3 = param_1 + 0x2000;
  pcStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (*param_1 != '\0') {
    FUN_0c3ee74c(*(undefined4 *)(param_1 + 0x2954));
  }
  if (*(char **)(param_1 + 0x293c) == (char *)0x0) {
    iVar1 = *(int *)(param_1 + 0x2a08);
    if (iVar1 == 0) {
      pcStack_20 = (char *)0x2c75c7cc;
      func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c7b9,0x45);
    }
    else {
      FUN_0c3f0c6c(iVar1 + 8);
      *(undefined4 *)(iVar1 + 8) = 0;
      FUN_0c3f0c6c(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      FUN_0c3f0c6c(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      FUN_0c3f0c6c(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      FUN_0c3f0c6c(iVar1 + 0x18);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_0c3f0c6c(iVar1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      FUN_0c3f0c6c(iVar1 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      FUN_0c3f0c6c(iVar1 + 0x24);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      FUN_0c3f0c6c(iVar1 + 0x28);
      *(undefined4 *)(iVar1 + 0x28) = 0;
      if (*(char **)(iVar1 + 0x3c4) != (char *)0x0) {
        in_lr = (char *)0xc3f7b6d;
        param_1 = *(char **)(iVar1 + 0x3c4);
        unaff_r7 = pcVar3;
        register0x00000054 = (BADSPACEBASE *)&pcStack_20;
        goto SUB_0c17fdac;
      }
      func_0x0c17fdac(iVar1);
    }
    pcVar2 = *(char **)(param_1 + 0x2a0c);
    if (pcVar2 == (char *)0x0) {
      pcStack_20 = (char *)0x2c75c7cc;
      func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c7da,0x45);
      if (*(char **)(param_1 + 0x2900) != (char *)0x0) {
        in_lr = (char *)0xc3f7afb;
        param_1 = *(char **)(param_1 + 0x2900);
        unaff_r7 = pcVar3;
        register0x00000054 = (BADSPACEBASE *)&pcStack_20;
      }
    }
    else {
      FUN_0c3f0c6c(pcVar2 + 0x20);
      pcVar2[0x20] = '\0';
      pcVar2[0x21] = '\0';
      pcVar2[0x22] = '\0';
      pcVar2[0x23] = '\0';
      FUN_0c3f0c6c(pcVar2 + 0x24);
      pcVar2[0x24] = '\0';
      pcVar2[0x25] = '\0';
      pcVar2[0x26] = '\0';
      pcVar2[0x27] = '\0';
      FUN_0c3f0c6c(pcVar2 + 0x28);
      pcVar2[0x28] = '\0';
      pcVar2[0x29] = '\0';
      pcVar2[0x2a] = '\0';
      pcVar2[0x2b] = '\0';
      FUN_0c3f0c6c(pcVar2 + 0x2c);
      pcVar2[0x2c] = '\0';
      pcVar2[0x2d] = '\0';
      pcVar2[0x2e] = '\0';
      pcVar2[0x2f] = '\0';
      in_lr = (char *)0xc3f7ba5;
      param_1 = pcVar2;
      unaff_r7 = pcVar3;
      register0x00000054 = (BADSPACEBASE *)&pcStack_20;
    }
  }
  else {
    in_lr = (char *)0xc3f7ac7;
    param_1 = *(char **)(param_1 + 0x293c);
    unaff_r7 = pcVar3;
    register0x00000054 = (BADSPACEBASE *)&pcStack_20;
  }
SUB_0c17fdac:
  *(char **)((int)register0x00000054 + -4) = in_lr;
  *(char **)((int)register0x00000054 + -8) = unaff_r7;
  (*pcRam200a08f4)(param_1);
  return;
}


