// FUN_0c379090 @ 0xc379090  (thumb)

undefined4 *
FUN_0c379090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (puRam201032b4 == (undefined4 *)0x0) {
    puRam201032b4 = (undefined4 *)ps_record_2(1,0x185c,param_3,param_4,param_4);
    if (puRam201032b4 != (undefined4 *)0x0) {
      FUN_0c279a2c(puRam201032b4 + 0x604);
      puVar1 = puRam201032b4;
      puVar2 = puRam201032b4 + 0x200;
      puVar3 = puRam201032b4;
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = puVar3 + 2;
      } while (puVar3 != puVar2);
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = puVar3 + 2;
      } while (puVar3 != puVar1 + 0x400);
      puVar3 = puVar1 + 0x400;
      do {
        puVar2 = puVar3;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar3 = puVar2 + 2;
      } while (puVar3 != puVar1 + 0x600);
      *puVar3 = 0;
      puVar2[3] = 0;
      *(undefined1 *)(puVar1 + 0x603) = 0;
      puVar1[0x614] = 0;
      puRam201032b4[0x616] = 0;
      puRam201032b4[0x615] = 0x7800;
      return puRam201032b4;
    }
  }
  return puRam201032b4;
}


