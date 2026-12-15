// FUN_0cb90fec @ 0xcb90fec  (thumb)

undefined4 FUN_0cb90fec(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 2;
  }
  FUN_0cb5f1e4(0x2cd74580,*param_1);
  if (param_1[3] == 0) goto LAB_0cb91042;
  if ((*(byte *)(param_1 + 1) < 3) && (iVar2 = FUN_0cb8b398(param_1), iVar2 != 0)) {
    FUN_0cb8b4d4();
  }
  param_1[2] = param_1[2] & 0xfffffffe;
  if (param_1 != puRam2014f9a0) {
    FUN_0cb90cc0(param_1);
  }
  if (param_1[3] != 0) {
    bVar1 = *(byte *)(param_1 + 1);
    bVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pcVar4 = pcRam2014f938;
      if (pcRam2014f938 != (code *)0x0) goto LAB_0cb91034;
    }
    else if (pcRam2014f910 != (code *)0x0) {
      bVar3 = 0;
      pcVar4 = pcRam2014f910;
LAB_0cb91034:
      (*pcVar4)(param_1[3],2 < bVar1,bVar3);
    }
  }
  FUN_0cb90c68();
LAB_0cb91042:
  if ((param_1[2] & 3) == 0) {
    iVar2 = FUN_0cb5fbc8(0x2014f99c,param_1);
    if (iVar2 != 0) {
      FUN_0cb5fd00(0x2014f99c,param_1);
    }
    if (param_1[3] != 0) {
      if (*(byte *)(param_1 + 1) < 3) {
        FUN_0cb881ac();
      }
      else {
        FUN_0cb88b10(param_1[3],0);
      }
    }
    FUN_0cb5f1e4(0x2cd7450c,param_1,*param_1);
    if (param_1 == puRam2014f9a4) {
      puRam2014f9a4 = (undefined4 *)0x0;
    }
    FUN_0cbb5f4c(param_1 + -2);
  }
  return 2;
}


