// FUN_0c004616 @ 0xc004616  (thumb)

undefined4 FUN_0c004616(int param_1,char *param_2,int param_3,undefined1 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 0x200819c8) = param_4;
  if (param_3 == 3) {
    iVar2 = 0;
    puVar3 = (undefined4 *)0x2007fe64;
    do {
      pcVar1 = (char *)*puVar3;
      if (((*pcVar1 == *param_2) && (param_2[1] == pcVar1[1])) && (param_2[2] == pcVar1[2])) {
        *(char *)(param_1 + 0x200819c8) = (char)iVar2;
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 != 0x25);
  }
  return 0;
}


