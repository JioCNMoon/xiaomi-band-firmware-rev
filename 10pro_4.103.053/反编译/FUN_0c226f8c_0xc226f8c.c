// FUN_0c226f8c @ 0xc226f8c  (thumb)

undefined4 FUN_0c226f8c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_4 != -1) goto FUN_0c22687c;
  uVar1 = *(ushort *)(param_3 + 6);
  if (uVar1 != 0x2d) {
    if (uVar1 < 0x2e) {
      if ((uVar1 != 0xd) && (uVar1 != 0x10)) goto FUN_0c22687c;
    }
    else if (uVar1 != 0x31) goto FUN_0c22687c;
  }
  iVar3 = *(int *)(param_3 + 0x20);
  if ((iVar3 != 0) &&
     ((-1 < (int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) &&
      ((int)((uint)*(byte *)(iVar3 + 0x11) << 0x1f) < 0)))) {
    return 0;
  }
FUN_0c22687c:
  uVar2 = FUN_0c226198(param_1,4,0x2cbe2338);
  return uVar2;
}


