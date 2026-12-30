// FUN_0c1b4d1c @ 0xc1b4d1c  (thumb)

void FUN_0c1b4d1c(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*param_2 == '\n') {
    uVar2 = *(undefined4 *)(param_3 + 4);
    puVar1 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar1,0,0x14);
      FUN_0c474948(puVar1);
      *puVar1 = 0x2c67c4e4;
      FUN_0c1b1110(puVar1,param_2,*(int *)(param_2 + 4) + 0x14,0x2c67c4e4,param_4);
      FUN_0c1b4c98(uVar2,puVar1);
    }
  }
  return;
}


