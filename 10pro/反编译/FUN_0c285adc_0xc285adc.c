// FUN_0c285adc @ 0xc285adc  (thumb)

int FUN_0c285adc(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iStack_20;
  int iStack_1c;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(*(int *)(iVar1 + 0x80) + 0x34) == 0) {
    iVar1 = *(int *)(param_1 + 0x214);
    if ((*(int *)(iVar1 + 0x4a4) != 0) && (param_2 < 0x100)) {
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0xc10))(param_2);
      if (*(uint *)(iVar1 + 0x14) != 0) {
        puVar3 = (ushort *)(*(int *)(iVar1 + 0x4a4) + -2);
        param_2 = 0;
        do {
          puVar3 = puVar3 + 1;
          if (*puVar3 == uVar2) {
            iVar1 = *(int *)(param_1 + 4);
            goto LAB_0c285afc;
          }
          param_2 = param_2 + 1;
        } while (*(uint *)(iVar1 + 0x14) != param_2);
      }
    }
    iVar1 = 0x12;
  }
  else {
LAB_0c285afc:
    iVar1 = (**(code **)(param_1 + 0x250))(iVar1,param_2,&iStack_20,&iStack_1c);
    if (iVar1 == 0) {
      param_3[1] = iStack_20;
      if (iStack_20 == 0) {
        iStack_1c = 0;
      }
      else {
        iStack_1c = iStack_1c + iStack_20;
      }
      param_3[2] = iStack_1c;
      param_3[3] = iStack_20;
    }
  }
  return iVar1;
}


