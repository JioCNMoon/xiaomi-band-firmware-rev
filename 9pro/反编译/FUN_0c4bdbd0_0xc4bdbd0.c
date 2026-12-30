// FUN_0c4bdbd0 @ 0xc4bdbd0  (thumb)

void FUN_0c4bdbd0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_38 [20];
  
  iVar2 = 0;
  if (param_5 < 1) {
    param_5 = 0x80;
  }
  *param_4 = 0;
  acStack_38[0] = '\0';
  for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
    if (acStack_38[0] != '\0') {
      FUN_0c0665b6(param_4,0x2c62afc6);
    }
    if ((param_1 == 0) || (param_5 <= iVar2)) {
      FUN_0c0669b4(acStack_38,0x2c6797c4);
    }
    else {
      uVar1 = FUN_0c4bdb28((int)*(undefined8 *)(param_1 + iVar2 * 8),param_3);
      FUN_0c068300(acStack_38,0x2c7af0ac,uVar1);
    }
    FUN_0c0665b6(param_4,acStack_38);
  }
  return;
}


