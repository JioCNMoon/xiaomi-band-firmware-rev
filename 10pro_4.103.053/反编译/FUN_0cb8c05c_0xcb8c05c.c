// FUN_0cb8c05c @ 0xcb8c05c  (thumb)

undefined4 FUN_0cb8c05c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0x106;
  }
  if (param_2 == 0) {
    return 0x106;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  iVar3 = param_1 + 7;
  do {
    uVar2 = FUN_0cb5fbec(0x4e);
    func_0x0cbbb388(uVar2,iVar3,0x4e);
    iVar3 = iVar3 + 0x57;
    FUN_0cb5fc0c(puVar1,uVar2);
  } while (iVar3 != (short)((short)param_2 - 1U & 0xff) * 0x57 + param_1 + 0x5e);
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb894d9,0xcb894d9,puVar1,1);
    return 0;
  }
  FUN_0cb894d8(0,1);
  return 0x101;
}


