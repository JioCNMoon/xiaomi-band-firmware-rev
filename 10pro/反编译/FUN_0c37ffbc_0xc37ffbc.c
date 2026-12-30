// FUN_0c37ffbc @ 0xc37ffbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c37ffbc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auStack_58 [64];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    hh_mode_state();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0c360e74(param_1,0x2cd1138c,0);
  FUN_0c360e74(param_1,0x2cd11394,0);
  FUN_0c360e74(param_1,0x2cd11394,0,1);
  FUN_0c360e74(param_1,0x2cd464cc,0);
  FUN_0c360e74(param_1,0x2cd113ac,0);
  FUN_0c37ff1c(param_1,0);
  FUN_0c360e74(param_1,0x2cd1136c,0,1);
  func_0x0c4c8980(param_1 + 0x2c,0);
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  FUN_0c229650(*(undefined4 *)(param_1 + 0x28));
  piVar3 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    if (*(code **)(*piVar3 + 4) == (code *)&UNK_0c43f281) {
      *piVar3 = 0x2cd12224;
      piVar3[0x1a] = 0x2cd11464;
      if (0 < piVar3[0x1b]) {
        FUN_0c366f1c(piVar3 + 0x1a);
      }
      g_mnfc_hashmap_id(piVar3 + 0x1a);
      piVar3[0x13] = 0x2cd11464;
      if (0 < piVar3[0x14]) {
        FUN_0c366f1c(piVar3 + 0x13);
      }
      g_mnfc_hashmap_id(piVar3 + 0x13);
      piVar3[0xc] = 0x2cd11464;
      if (0 < piVar3[0xd]) {
        FUN_0c366f1c(piVar3 + 0xc);
      }
      g_mnfc_hashmap_id(piVar3 + 0xc);
      piVar3[2] = 0x2cd11464;
      if (0 < piVar3[3]) {
        FUN_0c366f1c(piVar3 + 2);
      }
      g_mnfc_hashmap_id(piVar3 + 2);
      FUN_0c688864(piVar3,0x758);
    }
    else {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  if (*(char *)(param_1 + 0x5f) != '\0') {
    binary_parse_get_animation(0x2cb74a9c);
    FUN_0c36f824(0x2cb74a9c);
    binary_parse_get_animation(0x2cb74ab8);
    FUN_0c36f824(0x2cb74ab8);
    binary_parse_get_animation(0x2cb74ae0);
    func_0x0c4c8980(auStack_58,0,0x40);
    FUN_0c12a8bc(auStack_58,0x40,0x2cb4c494,0x2cb74b08,0x2cb74b2c);
    uVar4 = FUN_0c110a98(auStack_58,0x427,0x1b6);
    iVar1 = (int)uVar4;
    if (-1 < iVar1) {
      FUN_0c110524(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
      FUN_0c112640(iVar1,0x200cc5e0,0x10c);
      FUN_0c0f9e48(iVar1);
      func_0x0c4c8980(auStack_58,0,0x40);
      FUN_0c12a8bc(auStack_58,0x40,0x2cb4c494,0x2cb74b08,0x2cb74b60);
      uVar4 = FUN_0c110a98(auStack_58,0x427,0x1b6);
      iVar1 = (int)uVar4;
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(6,_FUN_0c38030c,0x2cb71b50,0x2cb7480c,*puVar2);
        return;
      }
      FUN_0c110524(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
      FUN_0c112640(iVar1,0x200cc6ec,0x1178);
      FUN_0c0f9e48(iVar1);
      func_0x0c4c8980(auStack_58,0,0x40);
      FUN_0c12a8bc(auStack_58,0x40,0x2cb4c494,0x2cb74b08,0x2cb74b94);
      uVar4 = FUN_0c110a98(auStack_58,0x427,0x1b6);
      iVar1 = (int)uVar4;
      if (-1 < iVar1) {
        FUN_0c110524(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
        FUN_0c112640(iVar1,0x200cd938,0xe90);
        FUN_0c0f9e48(iVar1);
        func_0x0c4c8980(auStack_58,0,0x40);
        FUN_0c12a8bc(auStack_58,0x40,0x2cb4c494,0x2cb74b08,0x2cb74bb0);
        uVar4 = FUN_0c110a98(auStack_58,0x427,0x1b6);
        iVar1 = (int)uVar4;
        if (-1 < iVar1) {
          FUN_0c110524(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
          FUN_0c112640(iVar1,0x200cd864,0xd4);
          FUN_0c0f9e48(iVar1);
          func_0x0c4c8980(auStack_58,0,0x40);
          FUN_0c12a8bc(auStack_58,0x40,0x2cb4c494,0x2cb74b08,0x2cb4fec4);
          uVar4 = FUN_0c110a98(auStack_58,0x427,0x1b6);
          iVar1 = (int)uVar4;
          if (-1 < iVar1) {
            FUN_0c110524(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
            FUN_0c112640(iVar1,0x200cc594,0x4c);
            FUN_0c0f9e48(iVar1);
            return;
          }
        }
      }
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(6,0x2cb74b48,0x2cb71b50,0x2cb7480c,*puVar2);
    return;
  }
  return;
}


