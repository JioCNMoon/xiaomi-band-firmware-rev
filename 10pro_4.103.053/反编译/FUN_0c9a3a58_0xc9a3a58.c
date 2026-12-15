// FUN_0c9a3a58 @ 0xc9a3a58  (thumb)

void FUN_0c9a3a58(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined3 uStack_28;
  undefined2 auStack_24 [6];
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_38 = uRam2ccf3928;
  uStack_34 = uRam2ccf392c;
  if (param_3 != 0) {
    if (*(char *)(param_3 + 6) == '\x14') {
      if ((cRam2011eb54 == '\x01') &&
         (puVar2 = (undefined2 *)FUN_0c99c990(0x110), puVar2 != (undefined2 *)0x0)) {
        *puVar2 = 0x512;
        *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_3 + 3);
        (*pcRam2011efb8)(4,param_3 + 8,(int)puVar2 + 9,0xb);
        FUN_0c9a7ce4(puVar2);
        return;
      }
      if (*(char *)(param_3 + 3) != '\0') {
        auStack_24[0] = 3;
        FUN_0c9a5d88(0x19,auStack_24,0x800);
        return;
      }
      FUN_0c9a4e08(0x2011eef4,&uStack_30);
      (*pcRam2011efb8)(4,param_3 + 8,auStack_24,0xb);
      iVar1 = FUN_0ca4ed90(auStack_24,&uStack_30,0xb);
      if (iVar1 != 0) {
        *(undefined2 *)(param_3 + 5) = 0x14a0;
        *(undefined4 *)(param_3 + 1) = 0x1240220;
        (*pcRam2011efbc)(4,param_3 + 8,&uStack_30,0xb);
        FUN_0c9a5e28(0x27,param_3 + 1,0xc9a1e5d);
        return;
      }
      puVar2 = (undefined2 *)FUN_0c99c990(0x110);
      if (puVar2 == (undefined2 *)0x0) {
        return;
      }
      *(undefined1 *)(puVar2 + 4) = 0;
      *puVar2 = 0x513;
      FUN_0c9a7ce4();
      return;
    }
    if ((7 < param_2) && (*(char *)(param_3 + 3) == '\0')) {
      iVar1 = FUN_0ca4ed90(&uStack_38,param_3 + 8);
      if (iVar1 != 0) {
        uRam2011ee5a = 0xf2;
        bRam2011ee5c = (char)uRam2011ee68 + '\x01';
        FUN_0c9a36c4();
        return;
      }
      if (bRam2011ee5c <= uRam2011ee68) {
        FUN_0c9a7d0c(0x2011ebb4,0x516,0x32);
        return;
      }
    }
  }
  uRam2011ee5a = 0xf2;
  FUN_0c9a36c4();
  return;
}


