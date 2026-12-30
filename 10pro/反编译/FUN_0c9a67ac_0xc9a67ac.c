// FUN_0c9a67ac @ 0xc9a67ac  (thumb)

void FUN_0c9a67ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *param_1;
  bVar1 = *(byte *)(iVar2 + 0x48) & 0xfe;
  *(byte *)(iVar2 + 0x48) = bVar1;
  func_0x0ca011f0(iVar2,0xff,0x20000,bVar1,param_4);
  func_0x0ca01028(iVar2);
  return;
}


