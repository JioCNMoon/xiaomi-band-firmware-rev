// FUN_0c8d18d4 @ 0xc8d18d4  (thumb)

void FUN_0c8d18d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *param_1;
  pcVar3 = *(code **)(iVar4 + 0xe4);
  if (pcVar3 == (code *)&UNK_0c9883b1) {
    if (*(code **)(iVar4 + 0xe0) != (code *)&UNK_0c984509) {
      uVar5 = (**(code **)(iVar4 + 0xe0))();
      if (uVar5 == 0) goto LAB_0c8d1acc;
      iVar4 = *param_1;
      uVar5 = *(byte *)((int)param_1 + 0x211) & 0x20;
      if ((*(byte *)((int)param_1 + 0x211) & 0x20) != 0) goto LAB_0c8d1908;
      goto LAB_0c8d1936;
    }
    cVar2 = (char)param_1[0x84];
    if (cVar2 == '\x01') {
      uVar5 = *(byte *)((int)param_1 + 0x211) & 0x20;
      if ((*(byte *)((int)param_1 + 0x211) & 0x20) != 0) {
LAB_0c8d1908:
        pcVar3 = *(code **)(iVar4 + 0x114);
        if (pcVar3 != (code *)&UNK_0c9918c9) goto LAB_0c8d1ab4;
        goto LAB_0c8d1916;
      }
      goto LAB_0c8d1940;
    }
    uVar5 = 0;
LAB_0c8d194e:
    if (cVar2 == '\x01') {
LAB_0c8d1952:
      if ((int)((uint)*(byte *)((int)param_1 + 0x211) << 0x1e) < 0) {
LAB_0c8d195a:
        if (uVar5 == 0) {
          if (*(code **)(iVar4 + 0x114) == (code *)&UNK_0c9918c9) {
            FUN_0c8d1444();
            iVar4 = *param_1;
          }
          else {
            (**(code **)(iVar4 + 0x114))(param_1);
            iVar4 = *param_1;
          }
        }
        if (*(code **)(iVar4 + 0xe8) == (code *)&UNK_0c984525) {
          *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xfd;
        }
        else {
          (**(code **)(iVar4 + 0xe8))(param_1,2);
          iVar4 = *param_1;
        }
      }
      goto LAB_0c8d1988;
    }
  }
  else {
    uVar5 = (*pcVar3)(param_1,0x20,pcVar3,iVar4,param_4);
    iVar4 = *param_1;
    if (uVar5 != 0) {
      pcVar3 = *(code **)(iVar4 + 0x114);
      if (pcVar3 == (code *)&UNK_0c9918c9) {
LAB_0c8d1916:
        FUN_0c8d1444();
        iVar4 = *param_1;
        pcVar3 = *(code **)(iVar4 + 0xe8);
      }
      else {
LAB_0c8d1ab4:
        (*pcVar3)(param_1);
        iVar4 = *param_1;
        pcVar3 = *(code **)(iVar4 + 0xe8);
      }
      if (pcVar3 == (code *)&UNK_0c984525) {
        uVar5 = 1;
        *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xdf;
      }
      else {
        (*pcVar3)(param_1,0x20);
        uVar5 = 1;
LAB_0c8d1acc:
        iVar4 = *param_1;
      }
    }
LAB_0c8d1936:
    if (*(code **)(iVar4 + 0xe4) == (code *)&UNK_0c9883b1) {
LAB_0c8d1940:
      if (*(code **)(iVar4 + 0xe0) == (code *)&UNK_0c984509) {
        cVar2 = (char)param_1[0x84];
        goto LAB_0c8d194e;
      }
      iVar1 = (**(code **)(iVar4 + 0xe0))(param_1);
      iVar4 = *param_1;
      if (iVar1 == 0) goto LAB_0c8d1988;
      goto LAB_0c8d1952;
    }
    iVar1 = (**(code **)(iVar4 + 0xe4))(param_1,2);
    iVar4 = *param_1;
    if (iVar1 != 0) goto LAB_0c8d195a;
LAB_0c8d1988:
    if (*(code **)(iVar4 + 0xe4) == (code *)&UNK_0c9883b1) {
      if (*(code **)(iVar4 + 0xe0) == (code *)&UNK_0c984509) {
        if ((char)param_1[0x84] == '\x01') {
LAB_0c8d19a4:
          if ((int)((uint)*(byte *)((int)param_1 + 0x211) << 0x1d) < 0) {
            pcVar3 = *(code **)(iVar4 + 0x118);
            if (pcVar3 != (code *)&UNK_0c98691d) goto LAB_0c8d1a7e;
            goto LAB_0c8d19b6;
          }
        }
      }
      else {
        iVar1 = (**(code **)(iVar4 + 0xe0))(param_1);
        iVar4 = *param_1;
        if (iVar1 != 0) goto LAB_0c8d19a4;
      }
    }
    else {
      iVar1 = (**(code **)(iVar4 + 0xe4))(param_1,4);
      iVar4 = *param_1;
      if (iVar1 != 0) {
        pcVar3 = *(code **)(iVar4 + 0x118);
        if (pcVar3 == (code *)&UNK_0c98691d) {
LAB_0c8d19b6:
          FUN_0c87a94c(param_1 + 0x37);
          iVar4 = *param_1;
          pcVar3 = *(code **)(iVar4 + 0xe8);
        }
        else {
LAB_0c8d1a7e:
          (*pcVar3)(param_1);
          iVar4 = *param_1;
          pcVar3 = *(code **)(iVar4 + 0xe8);
        }
        if (pcVar3 == (code *)&UNK_0c984525) {
          *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xfb;
        }
        else {
          (*pcVar3)(param_1,4);
          iVar4 = *param_1;
        }
      }
    }
  }
  if (*(code **)(iVar4 + 0xe4) == (code *)&UNK_0c9883b1) {
    if (*(code **)(iVar4 + 0xe0) == (code *)&UNK_0c984509) {
      if ((char)param_1[0x84] != '\x01') {
        return;
      }
    }
    else {
      iVar4 = (**(code **)(iVar4 + 0xe0))(param_1);
      if (iVar4 == 0) {
        return;
      }
    }
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x211) << 0x1c)) {
      return;
    }
    pcVar3 = *(code **)(*param_1 + 0x11c);
    if (pcVar3 == (code *)&UNK_0c986929) {
LAB_0c8d1a06:
      FUN_0c878a3c(param_1 + 0x37);
      pcVar3 = *(code **)(*param_1 + 0xe8);
      goto joined_r0x0c8d1a18;
    }
  }
  else {
    iVar4 = (**(code **)(iVar4 + 0xe4))(param_1,8);
    if (iVar4 == 0) {
      return;
    }
    pcVar3 = *(code **)(*param_1 + 0x11c);
    if (pcVar3 == (code *)&UNK_0c986929) goto LAB_0c8d1a06;
  }
  (*pcVar3)(param_1);
  pcVar3 = *(code **)(*param_1 + 0xe8);
joined_r0x0c8d1a18:
  if (pcVar3 == (code *)&UNK_0c984525) {
    *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xf7;
    return;
  }
  (*pcVar3)(param_1,8);
  return;
}


