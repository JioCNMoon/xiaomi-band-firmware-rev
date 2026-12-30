// FUN_0c38c8d4 @ 0xc38c8d4  (thumb)

void FUN_0c38c8d4(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_24 = (int)*(float *)(param_2 + 0xf8);
  iStack_1c = (int)*(float *)(param_2 + 0xfc);
  iStack_28 = (int)*(float *)(param_2 + 0xf0);
  iStack_34 = (int)*(float *)(param_2 + 0x108);
  iStack_2c = (int)*(float *)(param_2 + 0x10c);
  iStack_38 = (int)*(float *)(param_2 + 0x100);
  iStack_20 = (int)*(float *)(param_2 + 0xf4);
  iStack_44 = (int)*(float *)(param_2 + 0x118);
  iStack_30 = (int)*(float *)(param_2 + 0x104);
  iStack_3c = (int)*(float *)(param_2 + 0x11c);
  iStack_40 = (int)*(float *)(param_2 + 0x114);
  iStack_48 = (int)*(float *)(param_2 + 0x110);
  (**(code **)(*param_1 + 0xf4))(param_1,&iStack_28,&iStack_38,&iStack_48);
  iVar2 = (int)(*(float *)(param_2 + 0xd8) - (float)(longlong)*param_3);
  iVar3 = (int)(*(float *)(param_2 + 0xdc) - (float)(longlong)param_3[1]);
  if (iVar2 + 0x1fffU < 0x3fff) {
    if (iVar3 + 0x1fffU < 0x3fff) {
      iVar3 = (int)*(float *)(param_2 + 0xe8);
      if (iVar3 + 0x1fffU < 0x3fff) {
        iVar3 = (int)*(float *)(param_2 + 0xec);
        if (iVar3 + 0x1fffU < 0x3fff) {
          (**(code **)(*param_1 + 0xf8))(param_1);
          (**(code **)(*param_1 + 0xfc))(param_1);
          return;
        }
        uVar1 = 0x2c769eab;
      }
      else {
        uVar1 = 0x2c769e84;
      }
    }
    else {
      uVar1 = 0x2c769e61;
    }
  }
  else {
    uVar1 = 0x2c769e24;
    iVar3 = iVar2;
  }
  FUN_0c398e48(2,0x2c743a11,uVar1,iVar3,0xffffe001,0x1fff);
  return;
}


