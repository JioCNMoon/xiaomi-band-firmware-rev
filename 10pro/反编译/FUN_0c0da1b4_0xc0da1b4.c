// FUN_0c0da1b4 @ 0xc0da1b4  (thumb)

void FUN_0c0da1b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (iRam200ec1f4 == 0) {
    FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1,0xffffffff,0x2aa,0x2aa);
    return;
  }
  iVar2 = param_2 * 0x18 + iRam200ec1f4;
  iVar1 = param_2 * 0x14 + iRam200ec1f4;
  *(undefined4 *)(iVar2 + 0x35c) = *(undefined4 *)(iVar1 + 0x1c8);
  fVar3 = -*(float *)(iVar1 + 0x1c0);
  *(float *)(iVar2 + 0x364) = fVar3;
  *(float *)(iVar2 + 0x370) = fVar3;
  *(undefined4 *)(iVar2 + 0x36c) = *(undefined4 *)(param_1 + param_2 * 4);
  return;
}


