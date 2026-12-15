// FUN_0c8eef44 @ 0xc8eef44  (thumb)

undefined4 FUN_0c8eef44(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_1 == '\x05') {
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x118) = uVar4;
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x60);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -1;
    }
    else {
      *puVar2 = param_1;
      uVar1 = uRam20118280;
      *(undefined4 **)(param_1 + 0x11c) = puVar2;
      iVar3 = FUN_0c279398(uVar1,puVar2,uVar4,0x20118280,param_4);
      if (iVar3 == 0) {
        if (param_1[8] == '\x01') {
          uVar4 = 2;
        }
        else if (param_1[8] == '\x02') {
          uVar4 = 3;
        }
        else {
          uVar4 = 1;
        }
        iVar3 = FUN_0c279504(puVar2,uVar4,0xc8eef15);
        if (iVar3 == 0) {
          return 0;
        }
      }
      FUN_0ca57f88(puVar2);
    }
    FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,iVar3);
  }
  return 0xffffffff;
}


