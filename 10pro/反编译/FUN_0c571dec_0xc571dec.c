// FUN_0c571dec @ 0xc571dec  (thumb)

void FUN_0c571dec(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 *puVar2;
  undefined4 unaff_r6;
  char *unaff_r7;
  
  FUN_0c130d20(param_1,0x2cbdbd88,0x2cbdac74);
  puRam2011d234 = (undefined4 *)func_0x0c4c7a40(0x3c);
  if (puRam2011d234 != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam2011d234,0,0x3c);
    puVar2 = puRam2011d234;
    uRam2011d211 = 0;
    *puRam2011d234 = unaff_r4;
    puVar2[1] = unaff_r6;
    uRam2011d213 = 0;
    if (param_3 == 3) {
      readjust_scroll();
      if (*unaff_r7 == '\0') {
        puVar2 = puRam2011d234;
        if (puRam2011d234[3] != 0) {
          func_0x0c4c8de8();
          puVar2 = puRam2011d234;
          puRam2011d234[3] = 0;
        }
        uRam2011d210 = 1;
        uVar1 = mapWidgetTree(*puVar2,puVar2[1],&UNK_0c631ee1,&UNK_0c631b11);
        puVar2[3] = uVar1;
        LOG10E(0x11);
        FUN_0c56d6a8(0,2,0);
        return;
      }
    }
    else if (param_3 == 4) {
      FUN_0c130d20(6,0x2cbdbdb4,0x2cbdac74,0x2cd380ac);
      puVar2 = puRam2011d234;
      uRam2011d210 = 1;
      uVar1 = mapWidgetTree(*puRam2011d234,puRam2011d234[1],&UNK_0c631ee1,&UNK_0c631b11);
      puVar2[3] = uVar1;
      return;
    }
    FUN_0c571b84();
  }
  return;
}


