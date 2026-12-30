// FUN_0c0e4b60 @ 0xc0e4b60  (thumb)

undefined4 FUN_0c0e4b60(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb247d4,0x2fb,0);
  }
  else {
    puVar1 = (undefined4 *)screen_init(8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar3[1];
      *puVar1 = *puVar3;
      puVar1[1] = uVar2;
      *(undefined4 **)(param_2 + 0x14) = puVar1;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbe514);
  return 0xfffffff4;
}


