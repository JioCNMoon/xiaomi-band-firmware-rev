// FUN_0c479828 @ 0xc479828  (thumb)

void FUN_0c479828(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  puVar3 = (undefined4 *)FUN_0c477854();
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cba3660,0x2cba48a8,0x2cd22d1c);
    return;
  }
  FUN_0c478258();
  piVar6 = (int *)puVar3[0xd];
  if (puVar3 + 0xc != piVar6) {
    piVar2 = (int *)piVar6[1];
    do {
      piVar1 = piVar2;
      if ((*(int *)(param_1 + 0x14) == piVar6[-10]) &&
         (*(char *)(param_1 + 0x28) == (char)piVar6[-5])) {
        iVar7 = *piVar6;
        *(int *)piVar6[1] = iVar7;
        *(int *)(iVar7 + 4) = piVar6[1];
        iVar7 = piVar6[-1];
        *piVar6 = 0;
        piVar6[1] = 0;
        func_0x0c4c8980(0x201113dc,0,0x20);
        FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,iVar7);
        FUN_0c475c9c(0x201113dc);
        iRam201113d8 = iRam201113d8 + -1;
        FUN_0c475c50(0x2cba3338,0x201113d8,4);
        *(undefined4 *)((piVar6[-1] + 8) * 4 + 0x201113dc) = 0;
        func_0x0c4c7aa8(piVar6 + -0xf);
        FUN_0c130d20(6,0x2cba36a8,0x2cba48a8,0x2cd22d1c);
        iVar7 = puVar3[0xb];
        if (0 < iVar7) {
          iVar7 = iVar7 + -1;
          puVar3[0xb] = iVar7;
        }
        if (iVar7 != 0) {
          return;
        }
        iVar7 = puVar3[0xe];
        *(int *)puVar3[0xf] = iVar7;
        *(undefined4 *)(iVar7 + 4) = puVar3[0xf];
        puVar3[0xe] = 0;
        puVar3[0xf] = 0;
        uVar4 = generate_other_slots_config(*puVar3,puVar3[1]);
        uVar5 = generate_other_slots_config(puVar3[6],puVar3[7]);
        func_0x0c4c7aa8(puVar3);
        FUN_0c130d20(4,0x2cba3678,0x2cba48a8,0x2cd22d1c,uVar4,uVar5);
        return;
      }
      piVar2 = (int *)piVar1[1];
      piVar6 = piVar1;
    } while (puVar3 + 0xc != piVar1);
  }
  return;
}


