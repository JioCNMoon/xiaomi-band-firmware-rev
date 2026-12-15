// FUN_0c7e14ec @ 0xc7e14ec  (thumb)

void FUN_0c7e14ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 uStack_44;
  int iStack_40;
  
  FUN_0ca4ef40(6,0,0x2cca3d20,0x2cc946f0,0x2cde7574);
  piVar4 = *(int **)(param_1 + 0x48);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7574);
    return;
  }
  if (piVar4[7] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde7574);
    return;
  }
  func_0x0c5971f8(param_2);
  FUN_0c8abce4();
  iVar5 = piVar4[7];
  if (iVar5 != 0) {
    if (piVar4[0x36] == 0) {
      iVar1 = (**(code **)(iVar5 + 0x14))(iVar5,0,0);
      iVar2 = piVar4[0x37];
      piVar4[0x36] = iVar1;
    }
    else {
      iVar2 = piVar4[0x37];
    }
    if (iVar2 == 0) {
      iVar5 = (**(code **)(iVar5 + 0x18))(iVar5,0,0);
      piVar4[0x37] = iVar5;
      (**(code **)(piVar4[7] + 0x20))(piVar4[7]);
      puVar3 = (undefined4 *)piVar4[0x36];
      goto joined_r0x0c7e1546;
    }
    iVar5 = piVar4[7];
  }
  (**(code **)(iVar5 + 0x20))(iVar5);
  puVar3 = (undefined4 *)piVar4[0x36];
joined_r0x0c7e1546:
  if ((puVar3 == (undefined4 *)0x0) || (iVar5 = func_0x0c596428(*puVar3), iVar5 == 0)) {
    func_0x0c596e18(auStack_4c,0,0x2c);
    uStack_48 = CONCAT22(0x1d,(undefined2)uStack_48);
    uStack_44 = 2;
    (*pcRam200eae94)(auStack_4c);
  }
  else {
    if ((*piVar4 == 0) || (*(int *)(*piVar4 + 0x50) == 0)) {
      FUN_0ca4ef40(3,0,0x2cca3d3c,0x2cc946f0,0x2cde7574);
      return;
    }
    iVar5 = piVar4[7];
    if (iVar5 != 0) {
      if (piVar4[0x36] == 0) {
        iVar2 = (**(code **)(iVar5 + 0x14))(iVar5,0,0);
        piVar4[0x36] = iVar2;
      }
      if (piVar4[0x37] == 0) {
        iVar2 = (**(code **)(iVar5 + 0x18))(iVar5,0,0);
        iVar5 = piVar4[7];
        piVar4[0x37] = iVar2;
      }
      else {
        iVar5 = piVar4[7];
      }
    }
    (**(code **)(iVar5 + 0x40))(iVar5,piVar4 + 8);
    if (((undefined4 *)piVar4[0x36] == (undefined4 *)0x0) ||
       (iVar5 = func_0x0c596428(*(undefined4 *)piVar4[0x36]), iVar5 < 0x200001)) {
      iStack_40 = func_0x0c596660(0x50);
      if (iStack_40 != 0) {
        func_0x0c595e00(iStack_40,0,0x50);
        func_0x0c596958(iStack_40,piVar4 + 8,0x50);
        func_0x0c596e18(auStack_4c,0,0x2c);
        uStack_48 = 0x1d0001;
        uStack_44 = 2;
        (*pcRam200eae94)(auStack_4c);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc9534c,0x2cc946f0,0x2cde7574);
    }
    else {
      FUN_0c796820(0x31,0,0,1,0);
    }
  }
  return;
}


