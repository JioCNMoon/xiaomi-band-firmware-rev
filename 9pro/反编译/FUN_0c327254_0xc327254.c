// FUN_0c327254 @ 0xc327254  (thumb)

ushort * FUN_0c327254(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  if ((*param_1 & 0x4000) == 0) {
    iVar3 = 2;
  }
  else {
    iVar3 = 0x10;
  }
  puVar1 = (ushort *)FUN_0c32722c(param_1,param_1[1],param_2,param_4,param_4);
  if (puVar1 != (ushort *)0x0) {
    if ((*puVar1 & 0x4000) == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 0x10;
    }
    if (iVar3 != iVar2) {
      puVar1 = (ushort *)0x0;
    }
  }
  return puVar1;
}


