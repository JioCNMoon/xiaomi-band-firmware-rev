//  @ 0xc12d73c  (thumb)

int FUN_0c12d73c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_138 [268];
  
  if ((int)((uint)*(byte *)(param_1 + 0x66e) << 0x19) < 0) {
    iVar6 = 0;
    for (iVar4 = param_2; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
      iVar6 = iVar6 + 1;
    }
    if (1 < iVar6) {
      on_create(param_1,0x2c6556fc,iVar6);
      iVar4 = iVar6 * 4;
      piVar1 = (int *)(*pcRam200a19d0)(iVar4);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *piVar1 = param_2;
      piVar7 = piVar1 + iVar6;
      piVar8 = piVar1 + 1;
      do {
        piVar9 = piVar8 + 1;
        *piVar8 = *(int *)(piVar8[-1] + 0x1c);
        piVar8 = piVar9;
      } while (piVar7 != piVar9);
      iVar2 = (*pcRam200a19d0)(iVar4);
      if (iVar2 == 0) {
        iVar4 = 0x1b;
      }
      else {
        iVar4 = func_0x0c134570(param_1,iVar2,iVar4);
        if (iVar4 == 0) {
          iVar6 = iVar6 + -1;
          do {
            uVar3 = *(uint *)(iVar2 + iVar6 * 4);
            iVar4 = uVar3 - (iVar6 + 1U) * (uVar3 / (iVar6 + 1U));
            iVar5 = piVar1[iVar4];
            piVar1[iVar4] = piVar1[iVar6];
            piVar1[iVar6] = iVar5;
            iVar6 = iVar6 + -1;
            piVar8 = piVar1 + 1;
          } while (iVar6 != 0);
          do {
            piVar9 = piVar8 + 1;
            *(int *)(piVar8[-1] + 0x1c) = *piVar8;
            piVar8 = piVar9;
          } while (piVar7 != piVar9);
          *(undefined4 *)(piVar7[-1] + 0x1c) = 0;
          param_2 = *piVar1;
        }
        (*pcRam200a19cc)(iVar2);
        iVar4 = 0;
      }
      (*pcRam200a19cc)(piVar1);
      if (iVar4 != 0) {
        return 0;
      }
    }
  }
  piVar1 = (int *)(*pcRam200a19c8)(1,0x18);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  func_0x0c45200c(param_3,param_4,auStack_138);
  iVar4 = func_0x0c434888(auStack_138);
  piVar1[4] = 1;
  *piVar1 = param_2;
  func_0x0c06b470(piVar1 + 2);
  if (piVar1[2] == 0 && piVar1[3] == 0) {
    piVar1[2] = 1;
    piVar1[3] = 0;
  }
  iVar4 = reminder_pop_from_tray(*(undefined4 *)(param_1 + 100),auStack_138,iVar4 + 1,piVar1);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    return iVar4;
  }
  (*pcRam200a19cc)(piVar1);
  return 0;
}


