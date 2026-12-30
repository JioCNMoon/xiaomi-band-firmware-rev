// FUN_0c094b2c @ 0xc094b2c  (thumb)

void FUN_0c094b2c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_88 [28];
  int iStack_6c;
  
  piVar2 = *(int **)(param_2 + 0x1c);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    if (-1 < (int)((uint)*(ushort *)(iVar1 + 2) << 0x1f)) {
      FUN_0c0a9fa0(2,0x2cb3599c,0x38,0x2cce0bbc,0x2cb359e4);
    }
    func_0x0c0c79b0(auStack_88,param_2,0x70);
    iStack_6c = *piVar2;
    FUN_0c093c94(param_1,auStack_88,param_3,1);
    FUN_0c09c060(param_1);
  }
  return;
}


