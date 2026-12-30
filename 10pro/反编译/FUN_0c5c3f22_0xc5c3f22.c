// FUN_0c5c3f22 @ 0xc5c3f22  (thumb)

void FUN_0c5c3f22(void)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  if (iRam2012039c == 0) {
    FUN_0c130d20(3,0x2cbf0f50,0x2cb92d88,0x2cd408f0);
    return;
  }
  if (*(byte *)(iRam2012039c + 0x48) < 2) {
    FUN_0c9d9a94(0x3c0000);
    iVar2 = iRam2012039c;
    bVar3 = *(char *)(iRam2012039c + 0xd) + 10;
    if (bVar3 < 0x3c) {
      *(byte *)(iRam2012039c + 0xd) = bVar3;
    }
    else {
      pcVar1 = (char *)(iRam2012039c + 0xc);
      bVar3 = *pcVar1 + 1;
      *(char *)(iRam2012039c + 0xd) = *(char *)(iRam2012039c + 0xd) + -0x32;
      if (bVar3 < 0x18) {
        *(byte *)(iVar2 + 0xc) = bVar3;
      }
      else {
        *(char *)(iVar2 + 0xc) = *pcVar1 + -0x17;
        *(char *)(iVar2 + 0xb) = *(char *)(iVar2 + 0xb) + '\x01';
      }
    }
    uVar4 = *(uint *)(iVar2 + 0x40);
    *(uint *)(iVar2 + 0x40) = uVar4 + 600;
    *(uint *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + (uint)(0xfffffda7 < uVar4);
    *(char *)(iVar2 + 0x48) = *(char *)(iVar2 + 0x48) + '\x01';
    FUN_0c5be8b4();
    if (uRam200dce84 != 0 || uRam200dce84 < (5 < uRam200dce80)) {
      generate_other_slots_config();
      uRam200dce80 = 5;
      uRam200dce84 = 0;
    }
    if (*(char *)(iRam2012039c + 0x48) != '\x02') {
      return;
    }
    FUN_0c5c3de4();
    return;
  }
  FUN_0c130d20(3,0x2cbf0f74,0x2cb92d88,0x2cd408f0);
  return;
}


