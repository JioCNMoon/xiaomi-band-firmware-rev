// FUN_0c8245b0 @ 0xc8245b0  (thumb)

undefined4 FUN_0c8245b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  
  FUN_0c85475c(1,0x2cc9f194,0x2cc0f070,0x70,param_4);
  if (*(code **)(*param_1 + 0xc) == (code *)0xc8e40a9) {
    puVar4 = (undefined4 *)FUN_0c689664(0x1cc);
    uVar5 = uRam00000004;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x2cda8cac;
      uVar3 = uRam2cda8cc0;
      uVar2 = uRam2cda8cbc;
      uVar1 = uRam2cda8cb8;
      puVar4[0x68] = uRam2cda8cb4;
      puVar4[0x69] = uVar1;
      puVar4[0x6a] = uVar2;
      puVar4[0x6b] = uVar3;
      uVar2 = uRam2cda8ccc;
      uVar1 = uRam2cda8cc8;
      puVar4[0x6c] = uRam2cda8cc4;
      puVar4[0x6d] = uVar1;
      puVar4[0x6e] = uVar2;
      puVar4[0x6f] = 0;
      puVar4[0x70] = 0;
      *(undefined1 *)(puVar4 + 1) = 1;
      puVar4[0x71] = 0;
      puVar4[0x67] = 0;
      *(undefined1 *)(puVar4 + 0x72) = 0;
      *(char *)((int)puVar4 + 5) = (char)param_3;
      puVar4[2] = 0;
      uVar5 = 1;
    }
    param_1[1] = (int)puVar4;
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,param_3);
    uVar5 = *(undefined1 *)(param_1[1] + 4);
  }
  requestFullscreen(uVar5);
  FUN_0c862148(0xc8e404d,param_1);
  *(undefined4 *)(param_1[1] + 0x198) = param_2;
  FUN_0c81b964();
  FUN_0c81d2f0();
  return 1;
}


