// FUN_0c32ac3c @ 0xc32ac3c  (thumb)

void FUN_0c32ac3c(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = piRam200d513c;
  FUN_0c30ea04(*piRam200d513c + 8,param_1);
  bVar3 = (byte)piVar4;
  FUN_0c329414(param_1);
  iVar1 = FUN_0c3272b0(*param_1);
  iVar2 = FUN_0c32a860(0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c335350(iVar1 + 0x20,8,0);
    bVar5 = iVar2 << 0x1c < 0;
    if (bVar5) {
      bVar3 = *(byte *)(param_1 + 4) | 0x40;
    }
    if (bVar5) {
      *(byte *)(param_1 + 4) = bVar3;
    }
    FUN_0c30e9e6(iVar1);
  }
  FUN_0c32a884(iVar1,param_1,0xca,0,0);
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x19) < 0) {
    FUN_0c3293c0(iVar1);
  }
  FUN_0c070790(param_1 + -2);
  return;
}


