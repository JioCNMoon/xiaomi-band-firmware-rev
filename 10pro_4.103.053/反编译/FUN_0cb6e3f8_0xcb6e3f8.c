// FUN_0cb6e3f8 @ 0xcb6e3f8  (thumb)

void FUN_0cb6e3f8(int param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  if (*param_2 != '\0') {
    return;
  }
  if ((-1 < *(int *)(param_1 + 0x8c) << 6) &&
     (pcVar5 = *(char **)(param_1 + 0x140), pcVar5 != (char *)0x0)) {
    cVar1 = param_2[1];
    do {
      if (*pcVar5 == cVar1) {
        puVar2 = (undefined1 *)FUN_0cbb5f3c(2);
        *puVar2 = 7;
        puVar2[1] = cVar1;
        FUN_0cb6ab18(0,0,puVar2,2,0x7c);
        if ((int)((uint)(byte)pcVar5[1] << 0x1f) < 0) {
          uVar4 = (uint)*(byte *)(param_1 + 0x6a);
          if ((int)(uVar4 << 0x1f) < 0) {
            uVar4 = (uint)*(byte *)(param_1 + 0x7a);
            iVar3 = param_1 + 0x74;
          }
          else {
            iVar3 = param_1 + 100;
          }
          FUN_0cb6aea0(param_1,*(undefined2 *)(param_2 + 2),iVar3,uVar4);
        }
        else {
          FUN_0cb6aea0(param_1,*(undefined2 *)(param_2 + 2),pcVar5 + 2,1);
        }
        pcVar5[1] = pcVar5[1] & 0xfb;
        return;
      }
      pcVar5 = *(char **)(pcVar5 + -8);
    } while (pcVar5 != (char *)0x0);
  }
  return;
}


