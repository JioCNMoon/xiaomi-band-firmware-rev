// FUN_0c360f10 @ 0xc360f10  (thumb)

undefined4 *
FUN_0c360f10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,char param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(0xb0);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar1,0,0xb0);
  }
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  puVar1[0x29] = 0;
  puVar1[0x2a] = 0;
  piVar2 = *(int **)(param_1 + 4);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  *(undefined1 *)(puVar1 + 0x28) = param_8;
  puVar1[4] = param_1;
  (**(code **)(*piVar2 + 0x2c))(piVar2,puVar1);
  if (param_7 == '\0') {
    return puVar1;
  }
  FUN_0c21bd0c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58));
  FUN_0c223b84(puVar1 + 6,&UNK_0c426301,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  return puVar1;
}


