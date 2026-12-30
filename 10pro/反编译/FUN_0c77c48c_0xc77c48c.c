// FUN_0c77c48c @ 0xc77c48c  (thumb)

undefined4 FUN_0c77c48c(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)**(undefined4 **)(param_1 + 0x2c);
  bVar1 = *param_1;
  do {
    if (pbVar4 == (byte *)0x0) {
      puVar3 = (undefined1 *)FUN_0c72ac14(2);
      if (puVar3 == (undefined1 *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        FUN_0c72a0f0(0x2cc83a94,bVar1,param_2);
        puVar3[1] = bVar1;
        *puVar3 = (char)param_2;
        FUN_0c72ac34(*(undefined4 *)(param_1 + 0x2c),puVar3);
LAB_0c77c4be:
        uVar2 = 0;
      }
      return uVar2;
    }
    if ((*pbVar4 == param_2) && (pbVar4[1] == bVar1)) {
      FUN_0c72a0f0(0x2cc83ac0,bVar1,param_2);
      goto LAB_0c77c4be;
    }
    pbVar4 = *(byte **)(pbVar4 + -8);
  } while( true );
}


