// FUN_0c653230 @ 0xc653230  (thumb)

void FUN_0c653230(int param_1)

{
  char *pcVar1;
  undefined1 auStack_438 [1056];
  undefined4 uStack_18;
  
  pcVar1 = *(char **)(param_1 + 0x114);
  if (((*pcVar1 == '\x03') && (pcVar1[4] == '\x01')) && (pcVar1[6] == '\0')) {
    uStack_18 = 0x2cdcaccc;
    FUN_0ca4ef40(6,0,0x2cc55d04,0x2cc55998);
    auStack_438[0] = 8;
    FUN_0c64ea90(*(undefined4 *)(iRam20106c24 + 8),auStack_438);
    return;
  }
  return;
}


