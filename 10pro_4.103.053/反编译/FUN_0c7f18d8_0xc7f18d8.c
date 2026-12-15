// FUN_0c7f18d8 @ 0xc7f18d8  (thumb)

void FUN_0c7f18d8(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 uStack_6c;
  undefined2 uStack_6b;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined2 uStack_67;
  undefined1 auStack_64 [68];
  
  pcVar4 = *(char **)(param_1 + 0x114);
  if (*pcVar4 == '\x01') {
    if (cRam2011366c == '\0') {
      FUN_0ca4ef40(4,0,0x2cca62c0,0x2cc85440,0x2cde930c);
      return;
    }
    puVar1 = (undefined1 *)FUN_0ca57fd4(0x1c);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[0x12] = 0;
      *(undefined4 *)(puVar1 + 4) = 0xffffffff;
      *(undefined4 *)(puVar1 + 8) = 0;
      *puVar1 = 0;
      iVar2 = FUN_0c8fff18();
      puVar1[0x18] = iVar2 == 1;
      FUN_0c347d28(puVar1 + 0xc,pcVar4 + 5);
      func_0x0c596e18(auStack_64,0,0x41);
      FUN_0c54c588(0x2cbcbdf8,auStack_64,0x2ccef414);
      iVar2 = func_0x0c597140(auStack_64,0x2ccef414);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0ca4e878(auStack_64);
      }
      *(undefined4 *)(puVar1 + 0x14) = uVar3;
      uVar3 = FUN_0c347c5c(puVar1 + 0xc);
      FUN_0ca4ef40(6,0,0x2cca6318,0x2cc85440,0x2cde930c,uVar3,auStack_64);
      uStack_6c = 0;
      uVar3 = *(undefined4 *)(pcVar4 + 5);
      uStack_67 = *(undefined2 *)(pcVar4 + 9);
      uStack_6b = (undefined2)uVar3;
      uStack_69 = (undefined1)((uint)uVar3 >> 0x10);
      uStack_68 = (undefined1)((uint)uVar3 >> 0x18);
      FUN_0c8f7474(0x2b,&uStack_6c,1);
      FUN_0c7f5158(puVar1,5);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cca62f0,0x2cc85440,0x2cde930c);
  }
  return;
}


