// FUN_0c664e14 @ 0xc664e14  (thumb)

void FUN_0c664e14(int param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char acStack_18 [2];
  ushort uStack_16;
  undefined1 uStack_14;
  
  pcVar3 = *(char **)(param_1 + 8);
  iVar2 = FUN_0c66597c(pcVar3[1]);
  if (iVar2 == 0) {
    return;
  }
  if (*pcVar3 == '\0') {
    if (pcVar3[2] == '\x01') {
      if (*(char *)(iVar2 + 0x19) != '\x02') {
        *(undefined1 *)(iVar2 + 0x19) = 0;
      }
    }
    else if (*(char *)(iVar2 + 0x19) != '\x02') {
      *(undefined1 *)(iVar2 + 0x19) = 1;
      bVar1 = *(byte *)(iVar2 + 0x2f);
      goto joined_r0x0c664e76;
    }
  }
  else if (pcVar3[2] == '\x01') {
    *(undefined1 *)(iVar2 + 0x19) = 2;
  }
  bVar1 = *(byte *)(iVar2 + 0x2f);
joined_r0x0c664e76:
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    if (*(char *)(iVar2 + 0x10) != '\x02') {
      *(byte *)(iVar2 + 0x2f) = bVar1 & 0xdf;
      FUN_0c664d8c();
    }
  }
  else {
    uStack_14 = *(undefined1 *)(iVar2 + 0x19);
    acStack_18[0] = *pcVar3;
    uStack_16 = (byte)pcVar3[1] | 0x400;
    if (*(code **)(iVar2 + 0x14) == (code *)0x0) {
      puVar4 = (undefined4 *)0x20127fbc;
      do {
        puVar4 = puVar4 + 1;
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)(3,acStack_18);
        }
      } while (puVar4 != (undefined4 *)0x20127fc8);
    }
    else {
      (**(code **)(iVar2 + 0x14))(3,acStack_18);
    }
  }
  iVar2 = FUN_0c662378();
  if ((iVar2 == 0x20) && (pcRam20127fd4 != (code *)0x0)) {
    (*pcRam20127fd4)(3);
  }
  return;
}


