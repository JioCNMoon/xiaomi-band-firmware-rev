// FUN_0c07ddc0 @ 0xc07ddc0  (thumb)

int FUN_0c07ddc0(int param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int unaff_r8;
  
  if ((param_3 < 0xd) &&
     (iVar2 = *(int *)(param_3 * 4 + 0x2cce0630), unaff_r8 = param_1, iVar2 != 0)) {
    iVar2 = FUN_0c0adabc(iVar2 + 0x78);
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(iVar2 + 8) = *param_2;
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    *(undefined4 *)(iVar2 + 0x10) = uVar4;
    *(undefined4 *)(iVar2 + 0x14) = uVar5;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(iVar2 + 0x18) = *param_2;
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
    *(undefined4 *)(iVar2 + 0x24) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    *(undefined4 *)(iVar2 + 0x40) = uVar4;
    *(undefined4 *)(iVar2 + 0x44) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    uVar4 = *(undefined4 *)(param_1 + 0x40);
    uVar5 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(iVar2 + 0x4c) = uVar3;
    *(undefined4 *)(iVar2 + 0x50) = uVar4;
    *(undefined4 *)(iVar2 + 0x54) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    uVar5 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(iVar2 + 0x5c) = uVar3;
    *(undefined4 *)(iVar2 + 0x60) = uVar4;
    *(undefined4 *)(iVar2 + 100) = uVar5;
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(param_1 + 0x58);
    uVar1 = *(undefined1 *)(param_1 + 0x5c);
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    *(undefined1 *)(iVar2 + 0x74) = uVar1;
    *(char *)(iVar2 + 4) = (char)param_3;
    *(int *)(iVar2 + 0x70) = iVar2 + 0x78;
    piVar7 = *(int **)(param_1 + 100);
    if (*(int **)(param_1 + 100) != (int *)0x0) {
      do {
        piVar6 = piVar7;
        piVar7 = (int *)*piVar6;
      } while (piVar7 != (int *)0x0);
      *piVar6 = iVar2;
      return iVar2;
    }
  }
  else {
    iVar2 = 0x2cb34dcc;
    FUN_0c0a9fa0(3,0x2cb34d88,0x5e,0x2cce067c,0x2cb34dcc,0x2cb34dbc,param_3);
    FUN_0c0a8480();
  }
  *(int *)(unaff_r8 + 100) = iVar2;
  return iVar2;
}


