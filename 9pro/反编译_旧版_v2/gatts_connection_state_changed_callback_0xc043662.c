// gatts_connection_state_changed_callback @ 0xc043662  (thumb)

code * gatts_connection_state_changed_callback(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = *(int **)(param_1[4] + 0x1c);
  iVar7 = *piVar6;
  func_0x0c069e40(piVar6 + 0x13);
  piVar1 = (int *)func_0x0c071140(0x30);
  if (piVar1 == (int *)0x0) {
    pcVar5 = (code *)0xfffffff4;
    goto LAB_0c043730;
  }
  pcVar5 = (code *)**(undefined4 **)(iVar7 + 0xc);
  if ((pcVar5 == (code *)0x0) || (pcVar5 = (code *)(*pcVar5)(iVar7,param_1), -1 < (int)pcVar5)) {
    if (*param_1 << 0x1f < 0) {
      if (((piVar6[5] == 0) &&
          (pcVar2 = *(code **)(*(int *)(iVar7 + 0xc) + 8), pcVar2 != (code *)0x0)) &&
         (pcVar5 = (code *)(*pcVar2)(iVar7,param_1,1), (int)pcVar5 < 0)) {
        pcVar2 = *(code **)(*(int *)(iVar7 + 0xc) + 4);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(iVar7,param_1);
        }
        goto LAB_0c0436c2;
      }
      piVar6[5] = piVar6[5] + 1;
    }
    if ((*param_1 << 0x1e < 0) && (piVar6[6] = piVar6[6] + 1, *param_1 << 1 < 0)) {
      *(undefined1 *)(iVar7 + 0x20) = 1;
    }
    iVar3 = piVar6[7];
    if ((iVar3 == 0) || (*(char *)(iVar7 + 0x20) == '\0')) {
      piVar1[0xb] = iVar3;
      uVar4 = (uint)piVar6[0xb] >> 2;
    }
    else {
      piVar1[0xb] = iVar3 + -1;
      uVar4 = ((uint)piVar6[0xb] >> 2) - 1;
    }
    piVar1[7] = uVar4;
    piVar1[10] = -1;
    piVar1[8] = piVar6[1];
    func_0x0c45ba94(piVar1 + 4,0);
    *piVar1 = piVar6[0x18];
    piVar1[1] = (int)(piVar6 + 0x18);
    *(int **)(piVar6[0x18] + 4) = piVar1;
    piVar6[0x18] = (int)piVar1;
    func_0x0c45b670(piVar6);
    param_1[5] = (int)piVar1;
  }
  else {
LAB_0c0436c2:
    func_0x0c0707a4(piVar1);
  }
LAB_0c043730:
  func_0x0c069ed4(piVar6 + 0x13);
  return pcVar5;
}


