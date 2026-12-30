// FUN_0c571ddc @ 0xc571ddc  (thumb)

void FUN_0c571ddc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char acStack_28 [12];
  
  FUN_0c130d20(6,0x2cbdbd88,0x2cbdac74,0x2cd380ac);
  puRam2011d234 = (undefined4 *)func_0x0c4c7a40(0x3c);
  if (puRam2011d234 != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam2011d234,0,0x3c);
    puVar2 = puRam2011d234;
    uRam2011d211 = 0;
    *puRam2011d234 = param_2;
    puVar2[1] = param_1;
    uRam2011d213 = 0;
    if (param_3 == 3) {
      readjust_scroll(acStack_28,7);
      if (acStack_28[0] == '\0') {
        puVar2 = puRam2011d234;
        if (puRam2011d234[3] != 0) {
          func_0x0c4c8de8();
          puVar2 = puRam2011d234;
          puRam2011d234[3] = 0;
        }
        uRam2011d210 = 1;
        uVar1 = mapWidgetTree(*puVar2,puVar2[1],&UNK_0c631ee1,&UNK_0c631b11,0,3);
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
      uVar1 = mapWidgetTree(*puRam2011d234,puRam2011d234[1],&UNK_0c631ee1,&UNK_0c631b11,0,3);
      puVar2[3] = uVar1;
      return;
    }
    FUN_0c571b84(param_2);
  }
  return;
}


