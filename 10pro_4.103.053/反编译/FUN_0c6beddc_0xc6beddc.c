// FUN_0c6beddc @ 0xc6beddc  (thumb)

undefined4 FUN_0c6beddc(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_2 == (char *)0x0) {
    return param_1;
  }
  iVar5 = *(int *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 4);
  cVar1 = *param_2;
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_2 + 8);
  }
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar3 = uVar2;
    puVar3[1] = iVar5;
    puVar3[2] = 0;
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puRam200eb418;
        puVar4[2] = puVar3;
        *puVar4 = 0x200eb414;
        *puRam200eb418 = puVar4;
        puRam200eb418 = puVar4;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar3);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar3);
    }
  }
  return uVar2;
}


