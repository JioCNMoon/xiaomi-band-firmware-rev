// FUN_0c533098 @ 0xc533098  (thumb)

int * FUN_0c533098(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int *piStack_a0;
  int iStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  int *piStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int aiStack_68 [4];
  int *piStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int aiStack_40 [4];
  int *piStack_30;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  iStack_b0 = 0x2cdbae90;
  iStack_90 = 0x2cdbae90;
  iStack_98 = 0;
  uStack_ac = param_3;
  piStack_a0 = &iStack_b0;
  uStack_8c = param_3;
  piStack_80 = &iStack_90;
  iStack_78 = param_2;
  iStack_74 = param_4;
  iStack_70 = param_4;
  piStack_58 = aiStack_68;
  handle_quickcmd_pb_4(&iStack_90,aiStack_68);
  piVar2 = (int *)FUN_0c9c1e5c(0x30);
  piVar3 = piStack_58;
  iVar4 = iStack_70;
  if (piVar2 != (int *)0x0) {
    iStack_70 = 0;
    iStack_48 = iVar4;
    iStack_50 = iStack_78;
    iStack_4c = iStack_74;
    if (piStack_58 == (int *)0x0) {
LAB_0c533108:
      piStack_30 = piVar3;
    }
    else {
      if (piStack_58 != aiStack_68) {
        piStack_58 = (int *)0x0;
        goto LAB_0c533108;
      }
      piStack_30 = aiStack_40;
      (**(code **)(aiStack_68[0] + 0xc))();
    }
    piVar2[4] = iStack_48;
    piVar2[2] = iStack_50;
    piVar2[3] = iStack_4c;
    *piVar2 = 0x2cdbae7c;
    iStack_48 = 0;
    if ((piStack_30 == (int *)0x0) || (piStack_30 != aiStack_40)) {
      piVar2[10] = (int)piStack_30;
    }
    else {
      piVar2[10] = (int)(piVar2 + 6);
      (**(code **)(aiStack_40[0] + 0xc))(aiStack_40);
      iVar4 = iStack_48;
      iStack_48 = 0;
      if (iVar4 != 0) {
        iStack_bc = iVar4;
        if (piStack_30 == (int *)0x0) goto LAB_0c53328e;
        (**(code **)(*piStack_30 + 0x18))(piStack_30,&iStack_bc);
      }
      if (piStack_30 == aiStack_40) {
        (**(code **)(aiStack_40[0] + 0x10))();
      }
      else if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
    }
  }
  piStack_c4 = piVar2;
  FUN_0c4edd64(param_1,&piStack_c4);
  piVar2 = piStack_c4;
  piStack_c4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) == (code *)0xc531e81) {
      piVar3 = (int *)piVar2[10];
      *piVar2 = 0x2cdbae7c;
      iVar4 = piVar2[4];
      piVar2[4] = 0;
      if (iVar4 != 0) {
        iStack_b8 = iVar4;
        if (piVar3 == (int *)0x0) goto LAB_0c53328e;
        (**(code **)(*piVar3 + 0x18))(piVar3,&iStack_b8);
        piVar3 = (int *)piVar2[10];
      }
      if (piVar3 == piVar2 + 6) {
        (**(code **)(*piVar3 + 0x10))();
        FUN_0c9c1eac(piVar2,0x30);
      }
      else {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
        FUN_0c9c1eac(piVar2,0x30);
      }
    }
    else {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  iVar4 = iStack_70;
  iStack_70 = 0;
  if (iVar4 != 0) {
    iStack_b4 = iVar4;
    if (piStack_58 == (int *)0x0) goto LAB_0c53328e;
    (**(code **)(*piStack_58 + 0x18))(piStack_58,&iStack_b4);
  }
  if (piStack_58 == aiStack_68) {
    (**(code **)(aiStack_68[0] + 0x10))();
  }
  else if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 0x14))();
  }
  iVar4 = iStack_98;
  iStack_98 = 0;
  if (iVar4 != 0) {
    iStack_c0 = iVar4;
    if (piStack_80 == (int *)0x0) {
LAB_0c53328e:
      uVar5 = 0xc533293;
      piVar3 = (int *)FUN_0ca47fd4();
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      piStack_d8 = piVar2;
      iStack_d4 = param_1;
      uStack_cc = uVar5;
      if (*(code **)(*piVar3 + 0x18) == (code *)&UNK_0c4eb1d1) {
        piStack_e0 = (int *)piVar3[0x39];
        piStack_dc = (int *)piVar3[0x3a];
        if (piStack_dc == (int *)0x0) {
          return piStack_e0;
        }
        piVar2 = piStack_dc + 1;
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
        puStack_d0 = auStack_c8;
      }
      else {
        puStack_d0 = auStack_c8;
        (**(code **)(*piVar3 + 0x18))(&piStack_e0,piVar3);
      }
      piVar3 = piStack_dc;
      piVar2 = piStack_e0;
      if ((piStack_dc != (int *)0x0) &&
         (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piStack_dc + 8))(piStack_dc);
        FUN_0c9c1c5c(piVar3);
      }
      return piVar2;
    }
    (**(code **)(*piStack_80 + 0x18))(piStack_80,&iStack_c0);
  }
  if (piStack_80 == &iStack_90) {
    (**(code **)(iStack_90 + 0x10))();
  }
  else if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 0x14))();
  }
  if (piStack_a0 != &iStack_b0) {
    if (piStack_a0 != (int *)0x0) {
      piStack_a0 = (int *)(**(code **)(*piStack_a0 + 0x14))();
    }
    return piStack_a0;
  }
  piVar2 = (int *)(**(code **)(iStack_b0 + 0x10))(&iStack_b0);
  return piVar2;
}


