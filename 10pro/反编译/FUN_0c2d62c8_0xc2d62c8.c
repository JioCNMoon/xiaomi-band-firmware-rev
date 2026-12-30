// FUN_0c2d62c8 @ 0xc2d62c8  (thumb)

undefined4 FUN_0c2d62c8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar3 = **(int **)(*(int *)(param_1 + 0x58) + 8);
  puVar6 = *(undefined4 **)(iVar3 + 4);
  uVar5 = puVar6[2];
  if ((int)uVar5 < 1) {
    FUN_0c2d6274(param_1,0x2cb508bc,*puVar6,iVar3,param_4);
    uVar2 = 0xffffffef;
  }
  else {
    if (uVar5 < 4) {
      uVar5 = uVar5 + 4;
    }
    puVar1 = (undefined4 *)FUN_0c2d0a58(param_1,uVar5);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c2d3228(param_1,0x2cb508ec);
      uVar2 = 0xffffffff;
    }
    else {
      puVar4 = (undefined4 *)((int)puVar1 + uVar5);
      if (puVar1 < puVar4) {
        *(undefined1 *)puVar1 = 0;
        if ((undefined4 *)((int)puVar1 + 1) < puVar4) {
          *(undefined1 *)((int)puVar1 + 1) = 0;
          if ((undefined4 *)((int)puVar1 + 2) < puVar4) {
            *(undefined1 *)((int)puVar1 + 2) = 0;
            if ((undefined4 *)((int)puVar1 + 3) < puVar4) {
              puVar4 = puVar1;
              do {
                *(undefined1 *)((int)puVar4 + 3) = 0;
                if (((puVar4 == (undefined4 *)((uVar5 - 1 & 0xfffffffc) + (int)puVar1)) ||
                    (*(undefined1 *)(puVar4 + 1) = 0,
                    puVar4 == (undefined4 *)((uVar5 - 2 & 0xfffffffc) + (int)puVar1))) ||
                   (*(undefined1 *)((int)puVar4 + 5) = 0,
                   puVar4 == (undefined4 *)((uVar5 - 3 & 0xfffffffc) + (int)puVar1))) break;
                *(undefined1 *)((int)puVar4 + 6) = 0;
                puVar4 = puVar4 + 1;
              } while (puVar4 != (undefined4 *)((int)puVar1 + (uVar5 - 4 & 0xfffffffc) + 4));
            }
          }
        }
      }
      *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 8);
      if ((code *)puVar6[10] != (code *)0x0) {
        (*(code *)puVar6[10])(puVar1);
      }
      uVar2 = 0;
      *param_2 = puVar1;
    }
  }
  return uVar2;
}


