// FUN_0c2f0884 @ 0xc2f0884  (thumb)

char FUN_0c2f0884(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  int iStack_2a0;
  undefined4 uStack_29c;
  
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    iStack_2a0 = param_1[2];
    uStack_29c = 0;
    cVar1 = FUN_0c2ec47c(iVar3,auStack_2dc,0x88);
    puVar4 = (undefined4 *)param_1[3];
    getnameinfo(*(undefined4 *)(iVar3 + 0xcc),param_1);
    *puVar4 = 0;
    iVar2 = FUN_0c2e91f4(*(undefined4 *)(iVar3 + 0xcc));
    if (iVar2 == 0) {
      FUN_0c2e9120(*(undefined4 *)(iVar3 + 0xcc));
      *(undefined4 *)(iVar3 + 0xcc) = 0;
    }
    if (cVar1 == '\0') {
      cVar1 = cStack_2d0;
    }
    return cVar1;
  }
  return '\a';
}


