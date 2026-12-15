// FUN_0c9a9528 @ 0xc9a9528  (thumb)

int FUN_0c9a9528(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar3 = param_4;
  puVar1 = (undefined4 *)FUN_0c9ab33c(param_4);
  uVar5 = (undefined1)uVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 7) = param_2;
    if (param_1 == 3) {
      uVar4 = 4;
      uVar3 = 1;
      uStack_24 = 0x201;
      uStack_22 = param_2;
      uStack_21 = param_3;
    }
    else if (param_1 == 2) {
      uVar4 = 3;
      uVar3 = 1;
      uStack_24 = 0x100;
      uStack_22 = param_2;
    }
    else {
      uVar4 = 0;
      if (param_1 == 1) {
        uVar5 = 0xfe;
      }
      uVar3 = 0;
      if (param_1 == 1) {
        *(undefined1 *)(puVar1 + 7) = uVar5;
      }
    }
    *(undefined1 *)((int)puVar1 + 0x1e) = param_3;
    *puVar1 = param_4;
    iVar2 = FUN_0c9a8024(param_1,uVar3,uVar4,&uStack_24);
    if (iVar2 == 3) {
      FUN_0c9ab43c(puVar1);
    }
    return iVar2;
  }
  return 3;
}


