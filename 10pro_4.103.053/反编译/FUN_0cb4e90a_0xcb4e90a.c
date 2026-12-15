// FUN_0cb4e90a @ 0xcb4e90a  (thumb)

int FUN_0cb4e90a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb4ebe4(puRam2014c37c,param_1,1,param_4,param_4);
  if (iVar2 == 0) {
    if ((*(char *)(param_1 + 0x1e) == '\x01') ||
       (uVar1 = uRam2014c334, *(char *)(param_1 + 0x1e) == '\x04')) {
      iVar2 = FUN_0cb4eff4(puRam2014c37c);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar1 = uRam2014c334;
      if ((*(char *)(param_1 + 0x1e) == '\x01') &&
         (uVar1 = (uint)*(byte *)(puRam2014c37c + 0x25),
         (int)uRam2014c334 < (int)(uint)*(byte *)(puRam2014c37c + 0x25))) {
        FUN_0cb512a0(*puRam2014c37c);
        uVar1 = (uint)*(byte *)(puRam2014c37c + 0x25);
      }
    }
    uRam2014c334 = uVar1;
    iVar2 = 0;
  }
  return iVar2;
}


