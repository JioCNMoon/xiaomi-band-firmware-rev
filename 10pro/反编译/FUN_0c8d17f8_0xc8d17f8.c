// FUN_0c8d17f8 @ 0xc8d17f8  (thumb)

void FUN_0c8d17f8(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  param_1[0x2d] = param_2;
  param_1[0x2e] = param_3;
  param_1[0x2f] = param_4;
  param_1[0x30] = param_5;
  iVar1 = param_4;
  func_0x0ca003e0(param_1[5]);
  func_0x0ca003b0(param_1[5],param_4,param_5);
  FUN_0c8d1444(param_1);
  iVar3 = *param_1;
  if (param_1[0x6e] != param_1[0x6d]) {
    pcVar2 = *(code **)(iVar3 + 0xdc);
    if (pcVar2 == (code *)&UNK_0c98d61d) {
      *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | 4;
      if (*(code **)(iVar3 + 0xe0) == (code *)&UNK_0c984509) {
        if ((char)param_1[0x84] != '\x01') {
LAB_0c8d187c:
          if (*(code **)(iVar3 + 0xe8) == (code *)&UNK_0c984525) {
            *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xe7;
            pcVar2 = *(code **)(iVar3 + 0x120);
            goto joined_r0x0c8d189a;
          }
          (**(code **)(iVar3 + 0xe8))(param_1,0x18);
          iVar3 = *param_1;
          goto LAB_0c8d1860;
        }
      }
      else {
        iVar1 = (**(code **)(iVar3 + 0xe0))(param_1);
        if (iVar1 == 0) {
          iVar3 = *param_1;
          goto LAB_0c8d187c;
        }
      }
      FUN_0c8f96cc(param_1);
      func_0x0ca00b20(param_1[5]);
      iVar3 = *param_1;
    }
    else {
      (*pcVar2)(param_1,4,pcVar2,iVar3,iVar1);
      iVar3 = *param_1;
    }
  }
LAB_0c8d1860:
  pcVar2 = *(code **)(iVar3 + 0x120);
joined_r0x0c8d189a:
  if (pcVar2 == (code *)&UNK_0c984569) {
    *(undefined1 *)(param_1 + 0x84) = 1;
    return;
  }
  (*pcVar2)(param_1,1);
  return;
}


