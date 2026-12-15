// FUN_0c6a3360 @ 0xc6a3360  (thumb)

undefined4 * FUN_0c6a3360(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  puVar2 = param_1;
  if (((iRam20108ba4 != 0) &&
      (puVar2 = *(undefined4 **)(iRam20108ba4 + 0xc), puVar2 != (undefined4 *)0x0)) &&
     (param_1 == *(undefined4 **)(iRam20108ba4 + 100))) {
    if (*(char *)(iRam20108ba4 + 0x60) == '\x01') {
      while (iVar3 = FUN_0c899f14(puVar2), iVar4 = iRam20108ba4, 3 < iVar3) {
        FUN_0c897098(*(undefined4 *)(iRam20108ba4 + 0xc),2,0);
        puVar2 = *(undefined4 **)(iRam20108ba4 + 0xc);
      }
      uVar7 = 0;
      *(undefined1 *)(iRam20108ba4 + 0x60) = 2;
      *(undefined1 *)(iVar4 + 0x68) = 0;
    }
    else {
      if (*(char *)(iRam20108ba4 + 0x60) != '\x02') {
        return puVar2;
      }
      uVar7 = (uint)*(byte *)(iRam20108ba4 + 0x68);
      iVar4 = iRam20108ba4;
    }
    if (uVar7 < *(byte *)(iVar4 + 0x69)) {
      iVar3 = FUN_0c897f9c(*(undefined4 *)(iVar4 + 0xc),uVar7 * 0x50 + iVar4 + 0x6c,uVar7 + 2);
      if (iVar3 == 1) {
        iVar3 = FUN_0c899f88(*(undefined4 *)(iRam20108ba4 + 0xc),uVar7 + 2);
        iVar4 = *(int *)(iVar4 + uVar7 * 0x50 + 0x6c);
        if (iVar4 == 0xc69d175) {
          *(int *)(iRam20108ba4 + 0x1c) = iVar3;
        }
        else if (iVar4 == 0xc69d345) {
          *(int *)(iRam20108ba4 + 0x20) = iVar3;
        }
        else if (iVar4 == 0xc69c1fd) {
          *(int *)(iRam20108ba4 + 0x24) = iVar3;
        }
        else if (iVar4 == 0xc69d9c1) {
          *(int *)(iRam20108ba4 + 0x2c) = iVar3;
        }
        else {
          iVar5 = iVar4;
          if (iVar4 == 0xc69fe35) {
            iVar5 = iRam20108ba4;
          }
          if (iVar4 == 0xc69fe35) {
            *(int *)(iVar5 + 0x28) = iVar3;
          }
        }
        if (iVar3 != 0) {
          FUN_0c899fe8(iVar3,1);
        }
        *(char *)(iRam20108ba4 + 0x68) = *(char *)(iRam20108ba4 + 0x68) + '\x01';
        pcVar6 = pcRam20101308 + 0x10;
        if (*pcRam20101308 == '\0') {
          FUN_0c390c28();
        }
        puVar1 = (undefined4 *)func_0x0c5971d0(pcVar6);
        puVar2 = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x1;
          *puVar1 = 0xc6a3361;
          puVar1[1] = param_1;
          *(undefined1 *)(puVar1 + 2) = 0;
        }
        return puVar2;
      }
      FUN_0ca4ef40(3,0,0x2cc66070,0x2cc65e90,0x2cdcf734,*(byte *)(iRam20108ba4 + 0x68) + 2);
    }
    FUN_0c6a2fd0();
    puVar2 = (undefined4 *)FUN_0c6a3064(*(undefined4 *)(iRam20108ba4 + 0xc));
    iVar4 = iRam20108ba4;
    *(undefined1 *)(iRam20108ba4 + 0x40) = 1;
    *(undefined2 *)(iVar4 + 0x60) = 0;
  }
  return puVar2;
}


