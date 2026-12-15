// FUN_0c2db9c0 @ 0xc2db9c0  (thumb)

int FUN_0c2db9c0(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 == 0) {
    return 0x23;
  }
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar5 == 0) {
    return 6;
  }
  iVar6 = *(int *)(iVar5 + 8);
  iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + 0x2c);
  if (iVar5 < 1) {
    if (iVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc2dbada);
      iRam00000004 = param_1;
      (*pcVar1)();
    }
    iVar5 = 6;
LAB_0c2dba64:
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    return iVar5;
  }
  puVar2 = (undefined4 *)(**(code **)(iVar6 + 4))(iVar6,iVar5);
  if (puVar2 == (undefined4 *)0x0) {
    iVar5 = 0x40;
    goto LAB_0c2dba64;
  }
  func_0x0c596e18(puVar2,0,iVar5);
  puVar2[1] = param_1;
  puVar8 = *(undefined4 **)(param_1 + 0x60);
  iVar7 = puVar8[2];
  iVar5 = puVar8[3];
  *puVar2 = puVar8[1];
  piVar3 = (int *)(**(code **)(iVar7 + 4))(iVar7,0x2c);
  if (piVar3 == (int *)0x0) {
LAB_0c2dba9e:
    iVar5 = 0x40;
  }
  else {
    func_0x0c596e18(piVar3,0,0x2c);
    puVar2[0x27] = piVar3;
    if ((*(uint *)*puVar8 & 0x200) == 0) {
      piVar4 = (int *)(**(code **)(iVar7 + 4))(iVar7,0x60);
      if (piVar4 == (int *)0x0) goto LAB_0c2dba9e;
      func_0x0c596e18(piVar4 + 1,0,0x5c);
      *piVar4 = iVar7;
      *piVar3 = (int)piVar4;
    }
    if ((*(code **)(iVar5 + 0x40) == (code *)0x0) ||
       (iVar5 = (**(code **)(iVar5 + 0x40))(puVar2), iVar5 == 0)) {
      puVar2[2] = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 **)(param_1 + 0x54) = puVar2;
      if (param_2 != (int *)0x0) {
        *param_2 = (int)puVar2;
      }
      return 0;
    }
  }
  FUN_0c2db0a0(puVar2);
  (**(code **)(iVar6 + 8))(iVar6,puVar2);
  return iVar5;
}


