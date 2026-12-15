// FUN_0c903ef4 @ 0xc903ef4  (thumb)

void FUN_0c903ef4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) &&
     (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0c871e81;
    *(undefined4 **)(param_2 + 0x18) = param_3;
    *(undefined **)(param_2 + 0x20) = &UNK_0c871f11;
    *(undefined4 **)(param_2 + 0x24) = param_4;
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    iVar1 = func_0x0c596de8(param_1);
    iVar2 = func_0x0c596fa0(param_1);
    iVar3 = *(int *)(param_1 + 0x1c) + (iVar1 >> 1);
    iVar1 = *(int *)(param_1 + 0x20);
    param_3[2] = 0x33;
    param_3[3] = 0x100;
    iVar1 = iVar1 + (iVar2 >> 1);
    param_3[9] = iVar3;
    param_3[10] = iVar1;
    *param_3 = 0;
    param_3[1] = 0xff;
    param_3[0xb] = 200;
    param_3[0xc] = 0;
    param_4[2] = 0x100;
    param_4[3] = 0xe6;
    param_4[9] = iVar3;
    param_4[10] = iVar1;
    *param_4 = 0xff;
    param_4[1] = 0;
    param_4[0xb] = 200;
    param_4[0xc] = 0;
  }
  return;
}


