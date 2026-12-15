// FUN_0c60e564 @ 0xc60e564  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c60e564(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  if (param_2 == (int *)0x0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc48f70,0x2cc49d08,0x2cdc5f50);
    return uVar3;
  }
  iVar7 = param_2[8];
  piVar1 = (int *)(*piRam20105510 + -0x2c);
  piVar5 = piRam20105510 + -0xb;
  if (piRam20105510 != (int *)0x20105510) {
    do {
      piVar6 = piVar1;
      if (iVar7 == piVar5[10]) {
        piVar5[4] = 0;
        *(undefined2 *)(piVar5 + 2) = 0;
        func_0x0c596e18(0x2010551c,0,0x20);
        FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar7);
        FUN_0c60a3bc(0x2010551c,piVar5,0x38);
        FUN_0c60ae0c();
        iVar7 = *param_2 + param_2[1] * 0x3c;
        piVar1 = (int *)(*piRam20105510 + -0x2c);
        piVar6 = piRam20105510 + -0xb;
        if (piRam20105510 == (int *)0x20105510) goto LAB_0c60e382;
        goto LAB_0c60e35a;
      }
      piVar1 = (int *)(piVar6[0xb] + -0x2c);
      piVar5 = piVar6;
    } while (piVar6 != (int *)0x201054e4);
    piVar5 = (int *)0x0;
    iVar7 = *param_2 + param_2[1] * 0x3c;
    piVar1 = (int *)(*piRam20105510 + -0x2c);
    piVar6 = piRam20105510 + -0xb;
LAB_0c60e35a:
    do {
      piVar4 = piVar1;
      if (((piVar6 != piVar5) && (piVar6[3] == 0)) && (*piVar6 + piVar6[1] * 0x3c == iVar7)) {
        iVar8 = piVar6[10];
        piVar6[4] = 0;
        *(undefined2 *)(piVar6 + 2) = 0;
        func_0x0c596e18(0x2010551c,0,0x20);
        FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar8);
        FUN_0c60a3bc(0x2010551c,piVar6,0x38);
        FUN_0c60ae0c();
      }
      piVar1 = (int *)(piVar4[0xb] + -0x2c);
      piVar6 = piVar4;
    } while (piVar4 != (int *)0x201054e4);
  }
LAB_0c60e382:
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar2 = 0x280001;
    puVar2[1] = 0;
    puVar2[2] = 0;
    uVar3 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar2);
  }
  return uVar3;
}


