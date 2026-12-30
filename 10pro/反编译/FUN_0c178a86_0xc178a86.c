// FUN_0c178a86 @ 0xc178a86  (thumb)

int FUN_0c178a86(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte abStack_24 [4];
  
  *(undefined1 *)(param_1 + 0x48a) = param_4;
  puVar4 = param_2;
  puVar5 = param_2;
  do {
    *(short *)(param_1 + 0x488) = (short)puVar4 - (short)param_2;
    iVar2 = FUN_0c130688(puVar4,0x2ccdb2a4);
    bVar1 = puVar4[iVar2];
    puVar3 = puVar4 + iVar2;
    if (bVar1 == 0x3b) {
      puVar4 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = FUN_0c177e84(param_1,puVar5);
      puVar5 = puVar4;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      if ((bVar1 < 0x3c) && (((bVar1 == 10 || (bVar1 == 0x23)) || (bVar1 == 0)))) {
        iVar2 = FUN_0c177e84(param_1,puVar5);
        return iVar2;
      }
      if (((puVar3 + -1 < puVar5) || (puVar3[-1] != '\\')) &&
         (puVar4 = (undefined1 *)FUN_0c130bb0(puVar3 + 1,bVar1), puVar4 == (undefined1 *)0x0)) {
        abStack_24[1] = 0;
        abStack_24[0] = bVar1;
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb224,abStack_24);
        return -1;
      }
      puVar4 = puVar4 + 1;
    }
    if (*(char *)(param_1 + 0x48a) != '\0') {
      return 0;
    }
  } while( true );
}


