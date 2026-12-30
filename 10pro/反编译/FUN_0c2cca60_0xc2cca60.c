// FUN_0c2cca60 @ 0xc2cca60  (thumb)

undefined4 FUN_0c2cca60(char *param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puStack_21c;
  undefined1 auStack_218 [256];
  undefined2 uStack_118;
  
  func_0x0c4c8980(&uStack_118,0,0x100);
  puStack_21c = auStack_218;
  uVar1 = FUN_0c130ab8(puStack_21c,param_1,0x100);
  if (uVar1 < 0x101) {
    if (*param_1 == '/') {
      uStack_118 = 0x2f;
    }
    uVar6 = 1;
LAB_0c2cca9e:
    do {
      pcVar2 = (char *)FUN_0c1309f4(&puStack_21c,0x2cb47aa8);
      while( true ) {
        if (pcVar2 == (char *)0x0) {
          return uVar6;
        }
        if (*pcVar2 == '\0') goto LAB_0c2cca9e;
        if ((char)uStack_118 == '\0') {
          cz0J(&uStack_118,pcVar2);
        }
        else {
          iVar3 = func_0x0c4c85b0(&uStack_118);
          *(undefined1 *)((int)&uStack_118 + iVar3) = 0x2f;
          func_0x0c4c7f10((int)&uStack_118 + iVar3 + 1,pcVar2);
        }
        iVar3 = FUN_0c1105e8(&uStack_118,0x1ff);
        if (iVar3 == -1) break;
        pcVar2 = (char *)FUN_0c1309f4(&puStack_21c,0x2cb47aa8);
        uVar6 = 0;
      }
      piVar4 = (int *)FUN_0c1245bc();
    } while (*piVar4 == 0x11);
  }
  else {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    *puVar5 = 0x24;
  }
  return 0xffffffff;
}


