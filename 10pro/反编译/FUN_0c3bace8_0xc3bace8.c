// FUN_0c3bace8 @ 0xc3bace8  (thumb)

void FUN_0c3bace8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_2 + 8) != '\x02') {
    return;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x21);
  uVar2 = (uint)*(byte *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  FUN_0c130d20(7,0x2cb7a6d8,0x2cb7a3e0,*(undefined4 *)(param_1 + 0xc),uVar4,uVar2,uVar1);
  if (*(char *)(param_1 + 0x21) == '\0') {
    if (*(int *)(param_1 + 0x10) != -1) {
      iVar3 = *(int *)(param_1 + 0xc) + 1;
      if (*(int *)(param_1 + 0x10) == iVar3) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined1 *)(param_1 + 0x48) = 0;
        FUN_0c130d20(6,0x2cb7a6fc,0x2cb7a3e0,iVar3,uVar4,uVar2,uVar1);
      }
      else {
        *(int *)(param_1 + 0xc) = iVar3;
      }
      if ((((cRam2010b2e8 == '\x01') || (1 < *(int *)(param_1 + 0x40))) ||
          (*(char *)(param_1 + 0x48) != '\0')) || (2 < *(int *)(param_1 + 0x44))) {
        FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0,cRam2010b2e8,*(int *)(param_1 + 0x40),
                     *(char *)(param_1 + 0x48),*(int *)(param_1 + 0x44));
        return;
      }
      if (*(char *)(param_1 + 0x14) == '\0') {
        system_cipher_wrap_digest(param_1);
      }
    }
  }
  else {
    PROXIMITY(param_1);
  }
  return;
}


