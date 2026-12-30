// FUN_0c41c060 @ 0xc41c060  (thumb)

void FUN_0c41c060(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d174);
  pcVar1 = *(char **)(param_1 + 0x18);
  if ((*pcVar1 == '\a') && (*(short *)(pcVar1 + 2) == 9)) {
    if (pcVar1[4] == '\x02') {
      FUN_0c130d20(4,0x2cb8e9f8,0x2cb8e884,0x2cd1d174,**(undefined2 **)(pcVar1 + 8));
      FUN_0c130d20(4,0x2cb911a4,0x2cb8e884,0x2cd1d174);
      FUN_0c6f0f68(*(undefined2 **)(pcVar1 + 8) + 1,**(undefined2 **)(pcVar1 + 8));
    }
    else if (pcVar1[4] == '\x05') {
      uVar2 = *(undefined4 *)(*(int *)(pcVar1 + 8) + 2);
      FUN_0c130d20(4,0x2cb911d0,0x2cb8e884,0x2cd1d174,uVar2);
      FUN_0c6f0878(uVar2);
    }
  }
  return;
}


