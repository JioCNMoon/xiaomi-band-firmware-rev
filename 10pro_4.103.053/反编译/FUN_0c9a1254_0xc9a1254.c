// FUN_0c9a1254 @ 0xc9a1254  (thumb)

void FUN_0c9a1254(int param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char acStack_18 [2];
  ushort uStack_16;
  undefined1 uStack_14;
  
  pcVar3 = *(char **)(param_1 + 8);
  iVar2 = FUN_0c9a1dd0(pcVar3[1]);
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
      goto joined_r0x0c9a12b6;
    }
  }
  else if (pcVar3[2] == '\x01') {
    *(undefined1 *)(iVar2 + 0x19) = 2;
  }
  bVar1 = *(byte *)(iVar2 + 0x2f);
joined_r0x0c9a12b6:
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    if (*(char *)(iVar2 + 0x10) != '\x02') {
      *(byte *)(iVar2 + 0x2f) = bVar1 & 0xdf;
      FUN_0c9a11cc();
    }
  }
  else {
    uStack_14 = *(undefined1 *)(iVar2 + 0x19);
    acStack_18[0] = *pcVar3;
    uStack_16 = (byte)pcVar3[1] | 0x400;
    if (*(code **)(iVar2 + 0x14) == (code *)0x0) {
      puVar4 = (undefined4 *)0x2011eb28;
      do {
        puVar4 = puVar4 + 1;
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)(3,acStack_18);
        }
      } while (puVar4 != (undefined4 *)0x2011eb34);
    }
    else {
      (**(code **)(iVar2 + 0x14))(3,acStack_18);
    }
  }
  iVar2 = FUN_0c99e790();
  if ((iVar2 == 0x20) && (pcRam2011eb40 != (code *)0x0)) {
    (*pcRam2011eb40)(3);
  }
  return;
}


