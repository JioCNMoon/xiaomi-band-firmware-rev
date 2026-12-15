// FUN_0c64fb18 @ 0xc64fb18  (thumb)

void FUN_0c64fb18(char *param_1,char *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 uStack_732;
  undefined1 auStack_730 [4];
  undefined1 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined1 uStack_720;
  undefined4 uStack_71c;
  undefined1 uStack_718;
  undefined4 uStack_714;
  undefined8 uStack_710;
  undefined1 uStack_708;
  undefined8 uStack_700;
  undefined1 *puStack_6f8;
  undefined1 *puStack_6f4;
  undefined8 uStack_6f0;
  undefined2 uStack_6e8;
  int iStack_6e4;
  char cStack_6e0;
  undefined8 uStack_6d8;
  char cStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined8 uStack_6c0;
  undefined1 auStack_6b8 [8];
  undefined1 uStack_6b0;
  undefined2 uStack_6ae;
  undefined8 uStack_660;
  undefined1 auStack_488 [8];
  undefined8 uStack_480;
  short sStack_478;
  char cStack_472;
  undefined1 auStack_258 [8];
  undefined8 uStack_250;
  undefined1 auStack_248 [512];
  undefined1 auStack_48 [36];
  
  if (param_1 == (char *)0x0) {
    uVar3 = 0x2cc548f4;
  }
  else if (*param_1 == '\0') {
    uVar3 = 0x2cc54e08;
  }
  else {
    if (*param_2 != '\0') {
      func_0x0c596e18(auStack_6b8,0,0x230);
      FUN_0c64ec30(*(undefined4 *)(param_1 + 0x18),0,auStack_6b8);
      func_0x0c596e18(auStack_488,0,0x230);
      FUN_0c64ec30(*(undefined4 *)(param_1 + 0x18),1,auStack_488);
      func_0x0c596e18(auStack_258,0,0x230);
      FUN_0c64ec30(*(undefined4 *)(param_1 + 0x18),3,auStack_258);
      uVar4 = FUN_0c6548e4();
      uStack_710 = FUN_0ca9dd58((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
      uStack_6cc = *(undefined4 *)(param_2 + 8);
      uStack_6c4 = *(undefined4 *)(param_2 + 4);
      uStack_700 = uStack_250;
      if (cStack_472 != '\0') {
        cStack_472 = '\x01';
      }
      uStack_6f0 = uStack_660;
      uStack_6c8 = *(undefined4 *)(param_2 + 0xc);
      iStack_6e4 = (int)sStack_478;
      cStack_6d0 = param_1[1];
      puStack_6f8 = auStack_248;
      puStack_6f4 = auStack_48;
      uStack_6d8 = uStack_480;
      uStack_732 = 0;
      uStack_708 = uStack_6b0;
      uStack_6e8 = uStack_6ae;
      cStack_6e0 = cStack_472;
      uStack_6c0 = uStack_710;
      iVar1 = FUN_0c64eef8(*(undefined4 *)(param_1 + 0x1c),2,&uStack_732);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc54e40,0x2cdca524);
      }
      else {
        puVar2 = (undefined1 *)FUN_0c650ab8(&uStack_710,iVar1);
        if (puVar2 != (undefined1 *)0x0) {
          func_0x0c596e18(auStack_730,0,0x20);
          auStack_730[0] = 9;
          uStack_72c = *puVar2;
          uStack_728 = *(undefined4 *)(puVar2 + 4);
          uStack_724 = *(undefined4 *)(puVar2 + 8);
          uStack_720 = puVar2[0xc];
          uStack_71c = *(undefined4 *)(puVar2 + 0x10);
          uStack_718 = puVar2[0x14];
          uStack_714 = *(undefined4 *)(puVar2 + 0x18);
          if (*(int *)(param_1 + 0x14) != 0) {
            FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,9,0x2cc54e64);
            (**(code **)(param_1 + 0x14))(param_1,auStack_730);
          }
          FUN_0c650a60(puVar2);
        }
      }
      return;
    }
    uVar3 = 0x2cc54e24;
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    FUN_0c9fbb04(3,0,uVar3,&stack0xffffffdc);
  }
  return;
}


