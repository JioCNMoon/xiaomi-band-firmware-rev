// FUN_0c77b584 @ 0xc77b584  (thumb)

void FUN_0c77b584(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (iVar2 = FUN_0c77bc18(*param_3), iVar2 != 0)) {
    iVar3 = param_3[2];
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x18) << 0x19)) goto LAB_0c77b5c8;
    bVar1 = *(byte *)((uint)*(ushort *)(iVar3 + 2) + iVar3 + 4) >> 4;
    *(byte *)(param_3 + 3) = bVar1;
    if (5 < bVar1 - 4) {
      CHARSET_REGISTRY(iVar3,*(undefined2 *)(iVar2 + 0x10));
      iVar3 = 0;
      param_3[2] = 0;
      goto LAB_0c77b5c8;
    }
    if (param_3[1] == 0) {
      param_3[1] = *(undefined4 *)*puRam2013c488;
    }
    FUN_0c72adf0(iVar2 + 0x20,param_3);
    if (*(undefined4 **)(iVar2 + 0x20) == param_3) {
      FUN_0c77a3dc(iVar2 + 0x10);
      return;
    }
  }
  iVar3 = param_3[2];
LAB_0c77b5c8:
  status_init(iVar3);
  status_init(param_3 + -1);
  return;
}


