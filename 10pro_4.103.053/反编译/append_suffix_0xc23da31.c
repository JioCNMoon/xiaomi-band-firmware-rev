// append_suffix @ 0xc23da31  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int append_suffix(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  pcVar1 = (char *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,8);
  if (pcVar1 == (char *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) != '\0') {
      return 0;
    }
    *(undefined1 *)(iVar2 + 0x88) = 1;
    func_0x0c22c384(param_1,_DAT_0c23db8c);
    *(undefined1 *)(iVar2 + 0x88) = 0;
    if (*(code **)(iVar2 + 0xdc) == (code *)0x0) {
      return 0;
    }
    (**(code **)(iVar2 + 0xdc))(param_1);
    return 0;
  }
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1[4] = '\0';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
  pcVar1[7] = '\0';
  *pcVar1 = '\0';
  iVar2 = func_0x0c238258(param_1,param_7,param_3,param_4,param_5,param_6,param_7,param_8);
  *(int *)(pcVar1 + 4) = iVar2;
  if (iVar2 != 0) {
    uVar6 = func_0x0c22f3c8(param_1,iVar2);
    iVar2 = (int)(uVar6 >> 0x20);
    piVar5 = (int *)uVar6;
    if (iVar2 != 6) {
      if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar5, *piVar5 = iVar4 + -1, iVar4 + -1 < 1)) {
        func_0x0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar5,iVar2);
      }
      uVar7 = func_0x0c23cc38(param_1,0x28,param_3,param_4,0x28);
      iVar4 = (int)((ulonglong)uVar7 >> 0x20);
      iVar2 = (int)uVar7;
      if (iVar4 != 6) {
        if (iVar4 == -1) {
          *(char **)(iVar2 + 0x20) = pcVar1;
          return iVar2;
        }
        return iVar2;
      }
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (*pcVar1 == '\x04') goto LAB_0c23db06;
    piVar5 = *(int **)(pcVar1 + 4);
    if (piVar5 != (int *)0x0) {
      iVar4 = *piVar5;
      *piVar5 = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (*(char *)(iVar2 + 0x68) != '\x02')) {
        iVar4 = piVar5[2];
        piVar3 = (int *)piVar5[3];
        *(int **)(iVar4 + 4) = piVar3;
        *piVar3 = iVar4;
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar3 = *(int **)(iVar2 + 0x5c);
        *(int **)(iVar2 + 0x5c) = piVar5 + 2;
        piVar5[2] = iVar2 + 0x58;
        piVar5[3] = (int)piVar3;
        *piVar3 = (int)(piVar5 + 2);
        if (*(char *)(iVar2 + 0x68) == '\0') {
          iVar4 = *(int *)(iVar2 + 0x5c);
          *(undefined1 *)(iVar2 + 0x68) = 1;
          while (iVar4 != iVar2 + 0x58) {
            if (*(int *)(iVar4 + -8) != 0) {
              func_0x0ca3dfe4(_DAT_0c23db90,0x15df,0);
              break;
            }
            func_0x0c216590(iVar2,iVar4 + -8);
            iVar4 = *(int *)(iVar2 + 0x5c);
          }
          *(undefined1 *)(iVar2 + 0x68) = 0;
        }
      }
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
    }
  }
  *pcVar1 = '\x04';
  iVar2 = *(int *)(param_1 + 0x10);
LAB_0c23db06:
  (**(code **)(iVar2 + 4))(iVar2 + 0x10,pcVar1);
  return 0;
}


