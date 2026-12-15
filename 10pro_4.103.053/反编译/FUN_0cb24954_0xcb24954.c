// FUN_0cb24954 @ 0xcb24954  (thumb)

undefined4 FUN_0cb24954(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0cb29f90(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0x91400c03;
  }
  else {
    *puVar1 = param_2;
    if (param_3 == 1) {
      puVar2 = &UNK_0cb24fe5;
      puVar3 = &UNK_0cb25009;
      uVar4 = 1;
    }
    else {
      if (param_3 != 2) {
        FUN_0cb29fa8();
        return 0x92700c02;
      }
      uVar4 = 0;
      puVar2 = &UNK_0cb24fcd;
      puVar3 = &UNK_0cb24fdd;
    }
    puVar1[1] = puVar2;
    puVar1[2] = puVar3;
    puVar1[3] = uVar4;
    uVar4 = 0;
    *param_1 = (int)puVar1;
  }
  return uVar4;
}


