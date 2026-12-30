// FUN_0c760c80 @ 0xc760c80  (thumb)

ushort * FUN_0c760c80(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0x10;
  }
  puVar2 = (ushort *)FUN_0c760ba8(param_1,param_1[1],param_2,param_1 + 3,uVar4);
  if ((puVar2 != (ushort *)0x0) && ((int)((uint)(uVar1 & *puVar2) << 0x10) < 0)) {
    if ((uVar1 & 0x4000) == 0) {
      iVar5 = 2;
    }
    else {
      iVar5 = 0x10;
    }
    if ((*puVar2 & 0x4000) == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 0x10;
    }
    if (*(char *)((int)puVar2 + iVar3 + 6) != *(char *)((int)(param_1 + 3) + iVar5)) {
      puVar2 = (ushort *)0x0;
    }
  }
  return puVar2;
}


