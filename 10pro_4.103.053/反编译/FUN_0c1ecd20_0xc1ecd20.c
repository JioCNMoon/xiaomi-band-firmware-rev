// FUN_0c1ecd20 @ 0xc1ecd20  (thumb)

void FUN_0c1ecd20(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  cVar1 = *(char *)(param_3 + 4);
  if (cVar1 == '\x02') {
    puVar6 = *(undefined2 **)(param_3 + 8);
    uVar2 = *puVar6;
    FUN_0ca4ef40(6,0,0x2cbd17d8,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae90,uVar2);
    if (iRam200fe568 != 0) {
      FUN_0c34f8a0(iRam200fe568,0x200fe560,0x18,puVar6 + 1,uVar2);
      return;
    }
  }
  else if (cVar1 == '\x04') {
    puVar6 = *(undefined2 **)(param_3 + 8);
    uVar2 = *puVar6;
    FUN_0ca4ef40(6,0,0x2cbd17d8,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae78,uVar2);
    if (iRam200fe568 != 0) {
      FUN_0c34f8a0(iRam200fe568,0x200fe558,0x18,puVar6 + 1,uVar2);
      return;
    }
  }
  else if ((((cVar1 == '\a') && (*(char *)(param_3 + 0xc) != '\0')) &&
           (*(char *)(param_3 + 0xd) == '\x01')) && (iRam200fe568 != 0)) {
    puVar5 = (undefined4 *)0x200fe560;
    if (cRam200fe554 != '\0') {
      puVar5 = (undefined4 *)0x200fe558;
    }
    uStack_20 = *puVar5;
    uStack_1c = (undefined2)puVar5[1];
    iVar3 = FUN_0c1daf18();
    if (iVar3 != 0) {
      uVar4 = FUN_0c1daf68();
      iVar3 = FUN_0c347bf4(&uStack_20,uVar4);
      if (iVar3 == 0) {
        return;
      }
    }
    uVar4 = FUN_0c347c5c(&uStack_20);
    FUN_0ca4ef40(6,0,0x2cbd1814,0x2cbcb8a4,0x2cc4ce94,0x2cd7ade8,uVar4);
    FUN_0c34f608(iRam200fe568,&uStack_20);
  }
  return;
}


