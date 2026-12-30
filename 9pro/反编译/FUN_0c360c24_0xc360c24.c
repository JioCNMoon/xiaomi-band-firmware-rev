// FUN_0c360c24 @ 0xc360c24  (thumb)

undefined8
FUN_0c360c24(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_5 < 2) {
    FUN_0c14d6fe(param_1,0x2c70cc68);
    uVar1 = 0;
    uVar3 = 6;
  }
  else {
    uVar1 = *(undefined4 *)(param_6 + 8);
    uVar3 = *(undefined4 *)(param_6 + 0xc);
    puVar2 = (undefined4 *)FUN_0c4916d8(0x60);
    *puVar2 = 0x2c70f654;
    puVar2[1] = puVar2 + 1;
    puVar2[2] = puVar2 + 1;
    puVar2[3] = 0;
    puVar2[0x16] = uVar1;
    puVar2[0x17] = uVar3;
    puVar2[0x14] = param_1;
    uVar1 = FUN_0c360960(param_1);
    FUN_0c09bc3c(uVar1,puVar2 + 4,&UNK_0c3de7b5);
    uVar1 = 1;
    uVar3 = 1;
    puVar2[4] = puVar2;
    if (param_4 == -1) {
      *(undefined4 **)(param_3 + 0x28) = puVar2;
    }
  }
  return CONCAT44(uVar3,uVar1);
}


