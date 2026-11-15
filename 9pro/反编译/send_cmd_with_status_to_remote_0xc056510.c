// send_cmd_with_status_to_remote @ 0xc056510  (thumb)

uint send_cmd_with_status_to_remote(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  pcVar1 = (char *)0x200b49d4;
  while ((*pcVar1 == '\0' || (param_1 != (byte)pcVar1[2] >> 2))) {
    uVar2 = uVar2 + 1;
    pcVar1 = pcVar1 + 0xc;
    if (uVar2 == 8) {
      return 0;
    }
  }
  return uVar2 & 0xff;
}


