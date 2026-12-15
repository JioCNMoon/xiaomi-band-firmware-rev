// FUN_0c601d10 @ 0xc601d10  (thumb)

void FUN_0c601d10(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2cc46b00,0x2cc454b0,0x2cdc516c);
  if (piRam201052f4 == (int *)0x0) {
    piVar3 = (int *)func_0x0c596910(0x68);
    piRam201052f4 = piVar3;
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46b14,0x2cc454b0,0x2cdc516c);
      return;
    }
    iVar2 = FUN_0c5fc8d0();
    piVar3[0x15] = iVar2;
    if (piRam201052f4[0x15] == 0) {
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0,0x2cdc516c);
      if (piRam201052f4 != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam201052f4 = (int *)0x0;
      return;
    }
  }
  piVar3 = piRam201052f4;
  *(undefined1 *)(piRam201052f4 + 0x19) = 0;
  *(undefined2 *)(piVar3 + 0xd) = 0;
  *(undefined1 *)((int)piVar3 + 0x36) = 0;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc454b0,0x2cdc516c);
    return;
  }
  *(int *)(param_1 + 0x44) = param_3;
  *piVar3 = param_2;
  iVar2 = FUN_0c89472c(param_2);
  piVar1 = piRam201052f4;
  piVar3[1] = iVar2;
  if (piVar1[1] != 0) {
    FUN_0c899f3c(piVar1[1],6);
    FUN_0c895e70(piRam201052f4[1],1);
    FUN_0c895e30(piRam201052f4[1],1);
  }
  iVar2 = FUN_0c6001fc();
  piVar3 = piRam201052f4;
  if (iVar2 != 0) {
    if (piRam201052f4 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc50e0);
    }
    else {
      iVar2 = func_0x0c596660(0x10);
      piVar1 = piRam201052f4;
      piVar3[3] = iVar2;
      puVar4 = (undefined4 *)piVar1[3];
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        iVar2 = (**(code **)(piVar1[0x15] + 0x24))(piVar1[0x15],&UNK_0c602e11,param_2,0);
        piVar1[0x16] = iVar2;
        piVar3 = piRam201052f4;
        iVar2 = (**(code **)(piRam201052f4[0x15] + 0x28))
                          (piRam201052f4[0x15],&UNK_0c602e39,param_2,0);
        piVar3[0x17] = iVar2;
        piVar3 = piRam201052f4;
        iVar2 = (**(code **)(piRam201052f4[0x15] + 0x30))
                          (piRam201052f4[0x15],&UNK_0c602e11,param_2,0);
        piVar3[0x18] = iVar2;
        FUN_0c601a8c();
        if (piRam201052f4[1] == 0) {
          FUN_0ca4ef40(3,0,0x2cc46510,0x2cc454b0,0x2cdc516c);
          return;
        }
        if ((param_3 != 0) && (0 < param_3)) {
          FUN_0c5ffedc(param_3,0);
        }
        *(undefined1 *)(piRam201052f4 + 0x19) = 1;
        FUN_0c601968();
                    /* WARNING: Could not recover jumptable at 0x0c601e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam201052f4[0x15] + 0xc))();
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc46b74,0x2cc454b0,0x2cdc50e0);
    }
  }
  if (piRam201052f4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5178);
  }
  else {
    piVar3 = piRam201052f4;
    if (piRam201052f4[0xc] != 0) {
      func_0x0c596b38();
      piVar3 = piRam201052f4;
      piRam201052f4[0xc] = 0;
    }
    if (piVar3[2] != 0) {
      func_0x0c596b38();
      piVar3 = piRam201052f4;
      piRam201052f4[2] = 0;
    }
    if (piVar3[8] != 0) {
      func_0x0c596b38();
      piVar3 = piRam201052f4;
      piRam201052f4[8] = 0;
    }
    if (piVar3[9] != 0) {
      func_0x0c596b38();
      piVar3 = piRam201052f4;
      piRam201052f4[9] = 0;
    }
    if (piVar3[10] != 0) {
      func_0x0c596b38();
      piVar3 = piRam201052f4;
      piRam201052f4[10] = 0;
    }
    if (*piVar3 != 0) {
      iVar2 = func_0x0c597068();
      if (iVar2 != 0) {
        func_0x0c5972e8(*piRam201052f4);
      }
      piVar3 = piRam201052f4;
      *piRam201052f4 = 0;
    }
    iVar2 = piVar3[3];
    if (iVar2 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(iVar2 + iVar5) != 0) {
          func_0x0c596b38();
          piVar3 = piRam201052f4;
          *(undefined4 *)(piRam201052f4[3] + iVar5) = 0;
          iVar2 = piVar3[3];
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 != 0x10);
      func_0x0c596b38(iVar2);
      piRam201052f4[3] = 0;
    }
  }
  return;
}


