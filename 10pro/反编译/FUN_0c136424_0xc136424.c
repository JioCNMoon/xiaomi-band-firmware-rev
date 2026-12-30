// FUN_0c136424 @ 0xc136424  (thumb)

void FUN_0c136424(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0x18;
  iVar2 = (int)sRam200c89c2;
  if (iVar2 < 0) {
    iVar1 = -iVar2;
    iVar2 = 0;
  }
  else {
    iVar1 = 0;
  }
  param_1[1] = iVar2;
  param_1[2] = iVar1;
  param_1[3] = 0;
  return;
}


