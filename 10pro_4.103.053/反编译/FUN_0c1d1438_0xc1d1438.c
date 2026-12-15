// FUN_0c1d1438 @ 0xc1d1438  (thumb)

int FUN_0c1d1438(int param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  code unaff_r4;
  
  pcVar3 = *(code **)(param_1 + (*(byte *)(param_1 + 0x2c1) + 0xd0) * 4);
  if (pcVar3 != (code *)0x0) {
    if (*param_3 == '\0') {
      iVar1 = (*pcVar3)();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc788c,0x2cd776d4,*(undefined1 *)(param_1 + 0x2c1),*param_2);
      }
    }
    else {
      *param_3 = '\0';
      iVar1 = (**(code **)(param_1 + (*(byte *)(param_1 + 0x2c1) + 0xd0) * 4))();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc7864,0x2cd776d4,*(undefined1 *)(param_1 + 0x2c1));
      }
    }
    if (*(char *)(param_1 + 0x2c1) != *(char *)(param_1 + 0x2c2)) {
      *param_3 = '\x01';
      FUN_0ca4ef40(6,0,0x2cbc78bc,0x2cd776d4,*(undefined1 *)(param_1 + 0x2c1),
                   *(undefined1 *)(param_1 + 0x2c2));
      *(undefined2 *)(param_1 + 0x2c0) = *(undefined2 *)(param_1 + 0x2c1);
    }
    return iVar1;
  }
  FUN_0ca3dfe4(0x2cbc782c,0x341);
  pcVar3[0x1b] = unaff_r4;
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cbc78e4,0x2cd779c4,*puVar2);
  return -1;
}


