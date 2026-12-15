// FUN_0cb956b8 @ 0xcb956b8  (thumb)

ushort * FUN_0cb956b8(ushort *param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*param_1 & 0x4000) == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0x10;
  }
  puVar1 = (ushort *)FUN_0cb955f4(param_1,param_1[1],param_2,param_1 + 3,uVar4);
  if (puVar1 != (ushort *)0x0) {
    if ((int)((uint)(*param_1 & *puVar1) << 0x10) < 0) {
      if ((*param_1 & 0x4000) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 0x10;
      }
      if ((*puVar1 & 0x4000) == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 0x10;
      }
      if (*(char *)((int)puVar1 + iVar2 + 6) != *(char *)((int)(param_1 + 3) + iVar3)) {
        puVar1 = (ushort *)0x0;
      }
    }
  }
  return puVar1;
}


