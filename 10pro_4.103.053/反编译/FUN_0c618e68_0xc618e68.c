// FUN_0c618e68 @ 0xc618e68  (thumb)

void FUN_0c618e68(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if ((((pcVar5 == (char *)0x0) || (*pcVar5 != '\a')) || (*(short *)(pcVar5 + 2) != 9)) ||
     ((puVar4 = *(ushort **)(pcVar5 + 8), puVar4 == (ushort *)0x0 || (uVar2 = *puVar4, uVar2 == 0)))
     ) {
    return;
  }
  cVar1 = pcVar5[4];
  if (cVar1 == '\x04') {
    FUN_0ca4ef40(6,0,0x2cc4b934,0x2cc4a27c,0x2cdc6ba4,uVar2);
    uVar3 = 1;
  }
  else {
    if (cVar1 != '\x05') {
      if (cVar1 != '\x03') {
        return;
      }
      if (uVar2 < 6) {
        return;
      }
      *(undefined4 *)(param_2 + 0x408) = *(undefined4 *)(puVar4 + 1);
      *(ushort *)(param_2 + 0x40c) = puVar4[3];
      FUN_0ca4ef40(6,0,0x2cc4b90c,0x2cc4a27c,0x2cdc6ba4,*(undefined1 *)(param_2 + 0x408),
                   *(undefined1 *)(param_2 + 0x409),*(undefined1 *)(param_2 + 0x40a));
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc4b8e8,0x2cc4a27c,0x2cdc6ba4,uVar2);
    uVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c618f0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + 0xb0) + 0x9c))
            (*(int *)(param_2 + 0xb0),uVar3,*(undefined2 **)(pcVar5 + 8) + 1,
             **(undefined2 **)(pcVar5 + 8));
  return;
}


