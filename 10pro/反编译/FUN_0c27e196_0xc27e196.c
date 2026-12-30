// FUN_0c27e196 @ 0xc27e196  (thumb)

int FUN_0c27e196(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  *(undefined4 **)(param_1 + 0x78) = param_3;
  uVar6 = FUN_0c1261d2(param_1,1);
  piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
  *param_3 = 0;
  if ((int *)uVar6 == (int *)0x0) {
    return 0x21;
  }
  if (piVar2 == (int *)0x0) {
    return 6;
  }
  iVar5 = *(int *)uVar6;
  piVar1 = (int *)(**(code **)(iVar5 + 4))(iVar5,0x28);
  if (piVar1 == (int *)0x0) {
    return 0x40;
  }
  func_0x0c4c8980(piVar1,0,0x28);
  piVar1[7] = iVar5;
  iVar4 = *piVar2;
  if (iVar4 << 0x1f < 0) {
    iVar4 = piVar2[2];
    *piVar1 = piVar2[1];
    piVar1[1] = iVar4;
  }
  else if (iVar4 << 0x1d < 0) {
    iVar4 = FUN_0c2a62d8(piVar1,piVar2[3],iVar4 << 0x1d,iVar4,param_4);
    piVar1[4] = piVar2[3];
    if (iVar4 != 0) {
      pcVar3 = *(code **)(iVar5 + 8);
      goto LAB_0c27e244;
    }
  }
  else {
    pcVar3 = *(code **)(iVar5 + 8);
    if ((-1 < iVar4 << 0x1e) || (piVar2[4] == 0)) {
      iVar4 = 6;
LAB_0c27e244:
      (*pcVar3)(iVar5,piVar1);
      piVar1 = (int *)0x0;
      goto LAB_0c27e1f0;
    }
    (*pcVar3)(iVar5,piVar1);
    piVar1 = (int *)piVar2[4];
  }
  iVar4 = 0;
  piVar1[7] = iVar5;
LAB_0c27e1f0:
  *param_3 = piVar1;
  return iVar4;
}


