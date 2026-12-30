// FUN_0c7539bc @ 0xc7539bc  (thumb)

void FUN_0c7539bc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar3 = iRam2013c134;
  if (iRam2013c12c == 0) {
    if (puRam2013c124 == (undefined4 *)0x0) {
      bVar1 = true;
      if (iRam2013c134 != 0) goto LAB_0c7539d6;
LAB_0c7539e6:
      FUN_0c750e88(0x2013c11c,&UNK_0c8135b5);
      return;
    }
    bVar1 = true;
    puVar4 = puRam2013c124;
    while( true ) {
      iVar2 = puVar4[0x42];
      while (-1 < iVar2 << 0x1d) {
        puVar4 = (undefined4 *)puVar4[-2];
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c7539e0;
        iVar2 = puVar4[0x42];
      }
      FUN_0c75b738(puVar4,1);
      uStack_20 = *puVar4;
      uStack_1c = *(undefined2 *)(puVar4 + 1);
      uStack_1a = 0x200;
      FUN_0c7514dc(&uStack_20,2,1);
      FUN_0c752028();
      puVar4 = (undefined4 *)puVar4[-2];
      if (puVar4 == (undefined4 *)0x0) break;
      bVar1 = false;
    }
  }
  else {
    FUN_0c752e08(0);
  }
  if (iVar3 != 0) {
    do {
      bVar1 = false;
LAB_0c7539d6:
      while (-1 < *(int *)(iVar3 + 8) << 0x1d) {
        iVar3 = *(int *)(iVar3 + -8);
LAB_0c7539e0:
        if (iVar3 == 0) {
          if (bVar1) goto LAB_0c7539e6;
          goto LAB_0c753a06;
        }
      }
      FUN_0c75b560(iVar3,1);
      iVar3 = *(int *)(iVar3 + -8);
    } while (iVar3 != 0);
  }
LAB_0c753a06:
  uRam2013c304 = FUN_0c7520e4(3000,&UNK_0c812aa9,0,0x2cc81614);
  return;
}


