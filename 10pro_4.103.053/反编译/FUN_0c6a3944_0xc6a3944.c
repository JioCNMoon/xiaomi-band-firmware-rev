// FUN_0c6a3944 @ 0xc6a3944  (thumb)

undefined4 * FUN_0c6a3944(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar4 = iRam20108ba4;
  if (iRam20108ba4 == 0) {
    puVar3 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf700,0x2cc52434);
  }
  else {
    piVar1 = (int *)(iRam20108ba4 + 0x3c);
    puVar3 = *(undefined4 **)(iRam20108ba4 + 0xc);
    *(undefined1 *)(iRam20108ba4 + 99) = 1;
    if (*piVar1 != 0) {
      *(undefined1 *)(iVar4 + 0x45) = 0;
      FUN_0c895248();
      FUN_0c6a3688();
      iVar4 = *(int *)(iRam20108ba4 + 0x3c);
      if (iVar4 == 1) {
        FUN_0c897dc0(*(undefined4 *)(iRam20108ba4 + 0xc),*(undefined4 *)(iRam20108ba4 + 0x1c),0);
      }
      else if (iVar4 == 2) {
        FUN_0c897dc0(*(undefined4 *)(iRam20108ba4 + 0xc),*(undefined4 *)(iRam20108ba4 + 0x20),0);
      }
      else if (iVar4 == 3) {
        FUN_0c897dc0(*(undefined4 *)(iRam20108ba4 + 0xc),*(undefined4 *)(iRam20108ba4 + 0x24),0);
      }
      FUN_0c6a3064(*(undefined4 *)(iRam20108ba4 + 0xc));
      iVar4 = iRam20108ba4;
      uVar5 = *(undefined4 *)(iRam20108ba4 + 100);
      *(undefined4 *)(iRam20108ba4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x62) = 0;
      puVar3 = (undefined4 *)FUN_0c390d98(0xc6a3361,uVar5);
      iVar4 = iRam20108ba4;
      piVar1 = (int *)(iRam20108ba4 + 100);
      *(undefined2 *)(iRam20108ba4 + 0x60) = 0;
      *(int *)(iVar4 + 100) = *piVar1 + 1;
      return puVar3;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0c899e50();
      iVar4 = iRam20108ba4;
    }
    if (*(char *)(iVar4 + 0x62) != '\0') {
      uVar5 = *(undefined4 *)(iVar4 + 100);
      *(undefined1 *)(iVar4 + 0x62) = 0;
      pcVar6 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar2 = (undefined4 *)func_0x0c5971d0(pcVar6);
      puVar3 = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x1;
        *puVar2 = 0xc6a3361;
        puVar2[1] = uVar5;
        *(undefined1 *)(puVar2 + 2) = 0;
      }
      return puVar3;
    }
  }
  return puVar3;
}


