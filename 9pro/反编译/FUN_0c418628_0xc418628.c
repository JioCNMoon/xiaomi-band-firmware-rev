// FUN_0c418628 @ 0xc418628  (thumb)

void FUN_0c418628(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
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
  
  iStack_48 = param_1[0x1c];
  iStack_44 = param_1[0x1d];
  iStack_40 = param_1[0x1e];
  iStack_3c = param_1[0x1f];
  iStack_38 = param_1[0x20];
  iStack_34 = param_1[0x21];
  iStack_30 = param_1[0x22];
  iStack_2c = param_1[0x23];
  iStack_28 = param_1[0x24];
  iStack_24 = param_1[0x25];
  iStack_20 = param_1[0x26];
  iStack_1c = param_1[0x27];
  (**(code **)(*param_1 + 0xf4))(param_1,&iStack_48,&iStack_38,&iStack_28);
  iVar1 = *param_2;
  if (iVar1 + 0x1fffU < 0x3fff) {
    iVar1 = param_2[1];
    if (iVar1 + 0x1fffU < 0x3fff) {
      iVar1 = param_2[2];
      if (iVar1 + 0x1fffU < 0x3fff) {
        iVar1 = param_2[3];
        if (iVar1 + 0x1fffU < 0x3fff) {
          (**(code **)(*param_1 + 0xf8))(param_1);
          (**(code **)(*param_1 + 0xfc))(param_1);
          return;
        }
        uVar2 = 0x2c769ea7;
      }
      else {
        uVar2 = 0x2c769e80;
      }
    }
    else {
      uVar2 = 0x2c769e5d;
    }
  }
  else {
    uVar2 = 0x2c769e20;
  }
  FUN_0c398e48(2,0x2c769e43,uVar2,iVar1,0xffffe001,0x1fff);
  return;
}


