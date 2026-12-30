// FUN_0c32367c @ 0xc32367c  (thumb)

undefined4 FUN_0c32367c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  iVar3 = 0;
  for (pbVar4 = *(byte **)(*piRam200d4eac + 0x58); pbVar4 != (byte *)0x0;
      pbVar4 = *(byte **)(pbVar4 + -8)) {
    if (*(int *)(pbVar4 + 0xc) != 0) {
      iVar3 = *(int *)(pbVar4 + 0xc);
    }
    if ((*pbVar4 == *(byte *)(param_1 + 1)) ||
       ((0xef < *(byte *)(param_1 + 1) && ((int)((uint)pbVar4[1] << 0x1f) < 0)))) break;
  }
  if (*param_1 == 0) {
    *param_1 = iVar3;
  }
  if (pbVar4 != (byte *)0x0) {
    FUN_0c30ebf8(*(undefined4 *)(pbVar4 + 0x10));
    pbVar4[0x10] = 0;
    pbVar4[0x11] = 0;
    pbVar4[0x12] = 0;
    pbVar4[0x13] = 0;
  }
  iVar3 = FUN_0c310bd4(0xc);
  if (iVar3 == 0) {
    FUN_0c426cec(0,0);
LAB_0c323700:
    uVar1 = 0;
  }
  else {
    if (pbVar4 == (byte *)0x0) {
      if (*(byte *)(param_1 + 1) < 0xf0) {
        bVar2 = 0x42;
      }
      else {
        bVar2 = 0;
      }
    }
    else {
      bVar2 = pbVar4[1] & 1;
      if ((pbVar4[1] & 1) != 0) {
        FUN_0c323638(param_1,(uint)*pbVar4 + (uint)*(ushort *)(param_1 + 2) * 0x10000,6,
                     (uint)*pbVar4,param_4);
        goto LAB_0c323700;
      }
    }
    renderPage(param_1,bVar2,1);
    uVar1 = 1;
  }
  return uVar1;
}


