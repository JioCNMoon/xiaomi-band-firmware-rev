// FUN_0c41e914 @ 0xc41e914  (thumb)

void FUN_0c41e914(undefined4 param_1,byte *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar1 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar1 = param_2 + 1;
  }
  uVar2 = FUN_0c065b16(pbVar1);
  *(undefined4 *)(param_3 + 4) = uVar2;
  iVar3 = FUN_0c076f7e(param_2,0x25,0);
  if (iVar3 == -1) {
    *param_3 = 0;
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    uVar2 = FUN_0c3a1244(param_1,param_2);
    *(undefined4 *)(param_3 + 4) = uVar2;
  }
  else {
    *param_3 = 1;
  }
  return;
}


