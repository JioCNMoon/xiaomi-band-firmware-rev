// FUN_0c763048 @ 0xc763048  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c763bd8) */
/* WARNING: Removing unreachable block (ram,0x0c763bea) */
/* WARNING: Removing unreachable block (ram,0x0c763cb0) */
/* WARNING: Removing unreachable block (ram,0x0c763c90) */

void FUN_0c763048(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    uVar4 = 0x2cc8ab98;
    uVar5 = 0x2cddb9dc;
    goto LAB_0c7630e2;
  }
  if (((*(int *)(param_1 + 0xc) == 0) || (*(char *)(*(int *)(param_1 + 0xc) + 8) == '\0')) ||
     (pcVar2 = (char *)func_0x0c595db0(param_2), pcVar2 == (char *)0x0)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8abac,0x2cbe2cf8,0x2cddbb1c,*pcVar2);
  cVar1 = *pcVar2;
  if (cVar1 == '\x01') {
    FUN_0c763ba8(7,&stack0xffffffef);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\0') {
      return;
    }
    uRam2010e000 = *(undefined4 *)(pcVar2 + 1);
    uRam2010e004 = *(undefined2 *)(pcVar2 + 5);
    if (iRam2010dffc == 0) {
      uVar5 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010dffc + 4) != 0) {
        (**(code **)(*(int *)(iRam2010dffc + 4) + 0xc))();
        goto LAB_0c7630ae;
      }
      uVar5 = 0x2cc6581c;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar5);
LAB_0c7630ae:
    if ((iRam2010dffc != 0) && (iVar3 = *(int *)(iRam2010dffc + 4), iVar3 != 0)) {
      (**(code **)(iVar3 + 0x6c))(iVar3);
      (**(code **)(iVar3 + 0x4c))(iVar3);
    }
    if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
      uVar5 = 5;
      FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,5);
    }
    else {
      uVar5 = 5;
      FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,5);
    }
    cRam2010e018 = cRam200e2f8d;
    if (cRam200e2f8d == '\b') {
      FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8,0x2cddbb4c,uVar5);
      iVar3 = FUN_0c763708();
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0x68))();
      }
    }
    if (cRam2010e018 == '\t') {
      FUN_0c8f7474(0x2d,1);
    }
    cRam200e2f8d = 5;
    if (pcRam2cddbb8c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2cddbb8c)(0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,5);
    return;
  }
  iVar3 = FUN_0c763d00();
  if (iVar3 == 8) {
    FUN_0c763ba8(8,0);
  }
  else {
    FUN_0c763ba8(8,&stack0xffffffef);
  }
  if (iRam2010dffc == 0) {
LAB_0c76313e:
    uVar4 = 0x2cc52434;
  }
  else {
    iVar3 = *(int *)(iRam2010dffc + 4);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x50))(iVar3);
      (**(code **)(iVar3 + 0x74))(iVar3);
      if (iRam2010dffc == 0) goto LAB_0c76313e;
      if (*(int *)(iRam2010dffc + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c763134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010dffc + 4) + 0x10))();
        return;
      }
    }
    uVar4 = 0x2cc6581c;
  }
  uVar5 = 0x2cddbaf8;
LAB_0c7630e2:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,uVar5,uVar4);
  return;
}


