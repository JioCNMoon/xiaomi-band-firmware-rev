// FUN_0c678c44 @ 0xc678c44  (thumb)

void FUN_0c678c44(void)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if ((iRam20107c10 != 0) && (iVar2 = FUN_0c67bca4(), iVar5 = iRam20107c10, iVar2 != 0)) {
    if (*(int *)(iRam20107c10 + 0x10) == 0) {
      *(undefined4 *)(iRam20107c10 + 0xc) = 5;
      uVar4 = func_0x0c596660(200);
      iVar2 = iRam20107c10;
      *(undefined4 *)(iVar5 + 0x10) = uVar4;
      if (*(int *)(iVar2 + 0x10) == 0) {
        FUN_0ca4ef40(3,0,0x2cc5dff4,0x2cc5eb3c,0x2cdcd038);
        return;
      }
      func_0x0c595e00(*(int *)(iVar2 + 0x10),0,200);
    }
    puVar3 = (undefined2 *)FUN_0c67bc8c();
    if (puVar3 == (undefined2 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5e010,0x2cc5eb3c,0x2cdcd038);
    }
    else {
      uStack_2c = *puVar3;
      uStack_2a = *(undefined1 *)(puVar3 + 1);
      iVar2 = 0;
      puVar7 = (undefined4 *)0x2cdcd04c;
      iVar5 = iRam20107c10;
      do {
        while( true ) {
          iVar6 = *(int *)(iVar5 + 0x10);
          uVar4 = FUN_0ca41974(*puVar7);
          iVar5 = iRam20107c10;
          *(undefined4 *)(iVar6 + iVar2) = uVar4;
          *(undefined1 *)(*(int *)(iVar5 + 0x10) + iVar2 + 0x15) = 7;
          *(undefined4 *)(*(int *)(iVar5 + 0x10) + iVar2 + 0x18) = 0xc678a21;
          *(undefined4 *)(*(int *)(iVar5 + 0x10) + iVar2 + 0x20) = puVar7[2];
          piVar1 = puVar7 + 1;
          if (-1 < *piVar1) break;
          puVar7 = puVar7 + 3;
          iVar6 = *(int *)(iVar5 + 0x10) + iVar2;
          iVar2 = iVar2 + 0x28;
          *(undefined4 *)(iVar6 + 0xc) = 0;
          if (iVar2 == 200) {
            return;
          }
        }
        puVar7 = puVar7 + 3;
        uVar4 = uRam2cdc3e48;
        if (*(char *)((int)&uStack_2c + *piVar1) != '\x02') {
          uVar4 = uRam2cdc3e4c;
        }
        uVar4 = FUN_0ca41974(uVar4);
        iVar5 = iRam20107c10;
        iVar6 = *(int *)(iRam20107c10 + 0x10) + iVar2;
        iVar2 = iVar2 + 0x28;
        *(undefined4 *)(iVar6 + 0xc) = uVar4;
      } while (iVar2 != 200);
    }
  }
  return;
}


