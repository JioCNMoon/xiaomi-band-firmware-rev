// FUN_0c371c74 @ 0xc371c74  (thumb)

void FUN_0c371c74(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  
  if (param_2 == (undefined4 *)0x2cd11344) {
    if ((*(char *)(param_4 + 0xd) != '\x03') && (-1 < (int)((uint)*(byte *)(param_4 + 0xc) << 0x1e))
       ) {
      return;
    }
    iVar3 = *param_1;
    if (*(code **)(iVar3 + 0x78) != (code *)&UNK_0c4319bd) {
      (**(code **)(iVar3 + 0x78))(param_1,0x2cb72178);
      iVar3 = *param_1;
    }
LAB_0c371ce4:
    if (*(code **)(iVar3 + 0x54) == (code *)&UNK_0c43194d) {
      return;
    }
    (**(code **)(iVar3 + 0x54))(param_1,0x2cb72178);
    return;
  }
  if (param_2 == (undefined4 *)0x2cd46484) {
    if (*(char *)(param_4 + 4) == '\x01') {
      pcVar2 = *(code **)(*param_1 + 0x70);
      if (pcVar2 == (code *)&UNK_0c4319a5) {
        return;
      }
    }
    else {
      pcVar2 = *(code **)(*param_1 + 0x6c);
      if (pcVar2 == (code *)&UNK_0c431999) {
        return;
      }
    }
  }
  else if (param_2 == (undefined4 *)0x2cd4647c) {
    pcVar2 = *(code **)(*param_1 + 0x68);
    if (pcVar2 == (code *)&UNK_0c43198d) {
      return;
    }
  }
  else if (param_2 == (undefined4 *)0x2cd46494) {
    pcVar2 = *(code **)(*param_1 + 0x60);
    if (pcVar2 == (code *)&UNK_0c431975) {
      return;
    }
  }
  else if (param_2 == (undefined4 *)0x2cd11334) {
    pcVar2 = *(code **)(*param_1 + 100);
    if (pcVar2 == (code *)&UNK_0c431981) {
      return;
    }
  }
  else {
    if (param_2 == (undefined4 *)0x2cd464ec) {
      cVar1 = *(char *)(param_4 + 8);
      *(char *)((int)param_1 + 0xd) = cVar1;
      if (cVar1 != '\x02') {
        return;
      }
      if (*(code **)(*param_1 + 0x78) == (code *)&UNK_0c4319bd) {
        return;
      }
      (**(code **)(*param_1 + 0x78))(param_1,0x2cb72180);
      return;
    }
    if (param_2 == (undefined4 *)0x2cd464bc) {
      if (*(char *)(param_4 + 8) != '\x04') {
        if (*(char *)(param_4 + 8) != '\0') {
          return;
        }
        if (*(code **)(*param_1 + 0x78) == (code *)&UNK_0c4319bd) {
          return;
        }
        (**(code **)(*param_1 + 0x78))(param_1,0x2cb72184);
        return;
      }
      iVar3 = *param_1;
      if (*(code **)(iVar3 + 0x78) != (code *)&UNK_0c4319bd) {
        (**(code **)(iVar3 + 0x78))(param_1,0x2cb72178);
        iVar3 = *param_1;
      }
      goto LAB_0c371ce4;
    }
    if (param_2 != (undefined4 *)0x2cd4649c) {
      FUN_0c130d20(6,0x2cb72188,0x2cb720e4,*param_2);
      return;
    }
    pcVar2 = *(code **)(*param_1 + 0x74);
    if (pcVar2 == (code *)&UNK_0c4319b1) {
      return;
    }
  }
  (*pcVar2)(param_1,param_4);
  return;
}


