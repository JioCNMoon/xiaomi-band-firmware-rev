// FUN_0c3ca850 @ 0xc3ca850  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3ca850(int param_1)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_44 [6];
  short sStack_3e;
  
  iVar3 = FUN_0c3c7498(*(undefined2 *)(param_1 + 6));
  if (iVar3 == 0) {
    return 0;
  }
  sVar2 = *(short *)(param_1 + 6);
  if (*(short *)(param_1 + 6) == 0) {
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 != 0) {
      func_0x0c4349c0(auStack_44,0,0x2c);
      FUN_0c3c6afc(iVar5,auStack_44);
      sVar2 = sStack_3e;
      if (sStack_3e != 0) goto LAB_0c3ca89c;
    }
    FUN_0c06b0e8(3,0x2c74ef6e,0x2c64c861,0x2c750881);
    iVar3 = 0;
  }
  else {
LAB_0c3ca89c:
    pbVar1 = _FUN_0c3ca8d0;
    bVar4 = *(byte *)(param_1 + 8);
    if (10 < bVar4 - 1) {
      bVar4 = 10;
    }
    *_FUN_0c3ca8d0 = bVar4;
    (**(code **)(iRam200a1d40 + 0x18))
              (sVar2,*(undefined4 *)(param_1 + 0xc),param_1 + 0x14,param_1 + 0x20);
    *pbVar1 = 10;
  }
  return iVar3;
}


