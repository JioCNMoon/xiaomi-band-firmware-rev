// FUN_0c571e44 @ 0xc571e44  (thumb)

void FUN_0c571e44(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *unaff_r7;
  undefined4 *unaff_r8;
  
  if (*unaff_r7 == '\0') {
    puVar2 = (undefined4 *)*unaff_r8;
    if (puVar2[3] != 0) {
      func_0x0c4c8de8();
      puVar2 = (undefined4 *)*unaff_r8;
      puVar2[3] = 0;
    }
    uRam2011d210 = 1;
    uVar1 = mapWidgetTree(*puVar2,puVar2[1],&UNK_0c631ee1,&UNK_0c631b11);
    puVar2[3] = uVar1;
    LOG10E(0x11);
    FUN_0c56d6a8(0,2,0);
  }
  else {
    FUN_0c571b84();
  }
  return;
}


