// FUN_0c6a0398 @ 0xc6a0398  (thumb)

int FUN_0c6a0398(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = param_1[0xa9];
  if ((param_1[0x10] == 0) &&
     ((int)((uint)((float)*(byte *)(iVar1 + 9) < (float)(longlong)*param_1 * 0.56) << 0x1f) < 0)) {
    uVar2 = fusion_center_subscribe_all(param_1[10],param_1[0xb],param_1[0xe],param_1[0xf],param_4);
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 10) = uVar2;
  if (*(char *)(iVar1 + 0x10) == '\x01') {
    uVar3 = fusion_center_subscribe_all(param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf],param_4)
    ;
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 *)(param_1 + 0xc) = uVar3;
  iVar1 = FUN_0c67e3b8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40668000);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3b8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4072c000);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


