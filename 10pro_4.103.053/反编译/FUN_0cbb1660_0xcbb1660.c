// FUN_0cbb1660 @ 0xcbb1660  (thumb)

undefined4 FUN_0cbb1660(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)**(undefined4 **)(param_1 + 0x2c);
  bVar1 = *param_1;
  do {
    if (pbVar4 == (byte *)0x0) {
      puVar3 = (undefined1 *)FUN_0cb5fbec(2);
      if (puVar3 == (undefined1 *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        FUN_0cb5f1e4(0x2cd759d8,bVar1,param_2);
        puVar3[1] = bVar1;
        *puVar3 = (char)param_2;
        FUN_0cb5fc0c(*(undefined4 *)(param_1 + 0x2c),puVar3);
LAB_0cbb1692:
        uVar2 = 0;
      }
      return uVar2;
    }
    if ((*pbVar4 == param_2) && (pbVar4[1] == bVar1)) {
      FUN_0cb5f1e4(0x2cd75a04,bVar1,param_2);
      goto LAB_0cbb1692;
    }
    pbVar4 = *(byte **)(pbVar4 + -8);
  } while( true );
}


