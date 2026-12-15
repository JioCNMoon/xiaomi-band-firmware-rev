// FUN_0caa84bc @ 0xcaa84bc  (thumb)

int FUN_0caa84bc(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uStack_1c;
  
  iVar1 = FUN_0caa7e5c(param_1,&uStack_1c,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (uStack_1c < 0x10000) {
    if ((*(byte *)(param_2 + 2) & 0xc0) == 0x80) {
      if ((uint)param_1[2] < uStack_1c) {
        *param_3 = 0;
        iVar1 = param_1[3];
        if (iVar1 == 0) {
          iVar1 = 0x2cd058c8;
        }
        param_1[3] = iVar1;
        return 0;
      }
      puVar3 = (undefined4 *)FUN_0c914ee4(*param_3);
      if (puVar3 == (undefined4 *)0x0) {
        iVar1 = param_1[3];
        if (iVar1 == 0) {
          iVar1 = 0x2cd058d8;
        }
        param_1[3] = iVar1;
        return 0;
      }
      *param_3 = puVar3;
    }
    else {
      puVar3 = param_3;
      if ((uint)*(ushort *)(param_2 + 7) < uStack_1c + 2) goto LAB_0caa8512;
    }
    *(short *)puVar3 = (short)uStack_1c;
    if (uStack_1c == 0) {
      return iVar1;
    }
    if ((uint)param_1[2] < uStack_1c) {
      iVar1 = param_1[3];
      if (iVar1 == 0) {
        iVar1 = 0x2cd0588c;
      }
      param_1[3] = iVar1;
    }
    else {
      iVar2 = (*(code *)*param_1)(param_1,(int)puVar3 + 2,uStack_1c);
      if (iVar2 != 0) {
        param_1[2] = param_1[2] - uStack_1c;
        return iVar1;
      }
      iVar1 = param_1[3];
      if (iVar1 == 0) {
        iVar1 = 0x2cd0589c;
      }
      param_1[3] = iVar1;
    }
  }
  else {
LAB_0caa8512:
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cd058b8;
    }
    param_1[3] = iVar1;
  }
  return 0;
}


