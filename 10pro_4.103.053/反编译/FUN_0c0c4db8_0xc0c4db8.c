// FUN_0c0c4db8 @ 0xc0c4db8  (thumb)

undefined4 FUN_0c0c4db8(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 0x200b8f06) = 0x25;
  if (param_3 == 3) {
    iVar2 = 0;
    puVar3 = (undefined4 *)0x200a8dfc;
    do {
      pcVar1 = (char *)*puVar3;
      if (((*pcVar1 == *param_2) && (param_2[1] == pcVar1[1])) && (param_2[2] == pcVar1[2])) {
        *(char *)(param_1 + 0x200b8f06) = (char)iVar2;
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 != 0x25);
  }
  return 0;
}


