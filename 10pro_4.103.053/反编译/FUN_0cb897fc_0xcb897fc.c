// FUN_0cb897fc @ 0xcb897fc  (thumb)

undefined4 FUN_0cb897fc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  
  FUN_0cb5f1e4(0x2cd737ac,*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8),
               *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6));
  iVar2 = FUN_0cb895d0(param_1 + 6,0);
  if (iVar2 != 0) {
    FUN_0cbb5f88(uRam2014f4fc);
    iVar1 = iRam2014f7bc;
    *(undefined1 *)(iVar2 + 0xf7) = *(undefined1 *)(param_1 + 0x1c);
    uVar7 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar2 + 0xe7) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar2 + 0xeb) = uVar3;
    *(undefined4 *)(iVar2 + 0xef) = uVar5;
    *(undefined4 *)(iVar2 + 0xf3) = uVar7;
    cVar6 = *(char *)(param_1 + 0x1e);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    *(char *)(iVar2 + 0x106) = cVar6;
    *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) & 0xfffffff7 | 1;
    if (iVar1 != iVar2) {
      FUN_0cb5fd00(0x2014f7bc,iVar2);
      FUN_0cb5fc38(0x2014f7bc,iVar2);
    }
    FUN_0cbb5fa0(uRam2014f4fc);
    if (pcRam2014f834 != (code *)0x0) {
      (*pcRam2014f834)(iVar2);
    }
    if (*(char *)(param_1 + 0x1e) != '\0') {
      *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 0x4000;
    }
    FUN_0cb88858(iVar2,0xcb88359,1000,0,1);
    *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) & 0xffffbfff;
    if (((*(char *)(iVar2 + 0x10e) == '\0') && (*(char *)(param_1 + 0x1e) == '\0')) &&
       ((uRam2014f950 & 0x300) == 0x300)) {
      puVar4 = (undefined4 *)FUN_0cbb5f3c(6);
      *puVar4 = *(undefined4 *)(param_1 + 6);
      *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 10);
      uStack_2c = *(undefined4 *)(param_1 + 6);
      uStack_28 = *(undefined2 *)(param_1 + 10);
      uStack_24 = 0;
      uStack_26 = 2;
      FUN_0cb8510c(puVar4,0x831d0419,&uStack_2c,10,0xcb86f4d);
    }
  }
  return 0;
}


