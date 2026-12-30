// FUN_0c5c4038 @ 0xc5c4038  (thumb)

void FUN_0c5c4038(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    iVar1 = func_0x0c4c8310(param_1);
    bVar2 = *(char *)(iVar1 + 0xd) + 10;
    if (bVar2 < 0x3c) {
      *(byte *)(iVar1 + 0xd) = bVar2;
    }
    else {
      bVar2 = *(char *)(iVar1 + 0xc) + 1;
      *(char *)(iVar1 + 0xd) = *(char *)(iVar1 + 0xd) + -0x32;
      if (bVar2 < 0x18) {
        *(byte *)(iVar1 + 0xc) = bVar2;
      }
      else {
        *(char *)(iVar1 + 0xc) = *(char *)(iVar1 + 0xc) + -0x17;
        *(char *)(iVar1 + 0xb) = *(char *)(iVar1 + 0xb) + '\x01';
      }
    }
    uVar3 = *(uint *)(iVar1 + 0x40);
    *(uint *)(iVar1 + 0x40) = uVar3 + 600;
    *(uint *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + (uint)(0xfffffda7 < uVar3);
    *(char *)(iVar1 + 0x48) = *(char *)(iVar1 + 0x48) + '\x01';
    FUN_0c5be8b4(iVar1);
    if (uRam200dce84 != 0 || uRam200dce84 < (5 < uRam200dce80)) {
      generate_other_slots_config();
      uRam200dce80 = 5;
      uRam200dce84 = 0;
    }
    if (*(char *)(iVar1 + 0x48) == '\x02') {
      FUN_0c5c3de4();
      return;
    }
  }
  return;
}


