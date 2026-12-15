// FUN_0c3518c4 @ 0xc3518c4  (thumb)

int FUN_0c3518c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = param_2 * 6;
  puVar1 = (undefined4 *)FUN_0ca57fd4(iVar6 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    iVar6 = FUN_0c367338(3);
    if (iVar6 != 0) {
      iVar6 = FUN_0ca4efc4();
      if (iVar6 != 0) {
        iVar6 = FUN_0c9fbb04(3,0,0x2cbfb19c,&stack0xffffffdc);
      }
      return iVar6;
    }
    return 0;
  }
  *puVar1 = param_1;
  *(short *)(puVar1 + 1) = (short)param_2;
  puVar1[2] = iVar6;
  *(undefined2 *)((int)puVar1 + 6) = 0;
  FUN_0c54c5f8(0xc35185d,puVar1);
  if (param_2 != 0) {
    puVar4 = puVar1;
    do {
      puVar5 = (undefined4 *)((int)puVar4 + 6);
      FUN_0ca46938(param_3,0x7f,0x2cbc5044,param_1,*(undefined1 *)((int)puVar4 + 0x11),
                   *(undefined1 *)(puVar4 + 4),*(undefined1 *)((int)puVar4 + 0xf),
                   *(undefined1 *)((int)puVar4 + 0xe),*(undefined1 *)((int)puVar4 + 0xd),
                   *(undefined1 *)(puVar4 + 3));
      FUN_0c54bedc(param_3);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)(iVar6 + (int)puVar1));
  }
  FUN_0ca57f88(puVar1);
  uVar2 = FUN_0c27b8c0();
  iVar6 = FUN_0ca58054(0x4c);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x48) = 0;
    *(undefined4 *)(iVar6 + 0x40) = 0xc35143d;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(int *)iVar6 = iVar6;
    iVar3 = FUN_0c27e734(uVar2,iVar6,&UNK_0c352ac5,&UNK_0c352a89);
    if (iVar3 == 0) {
      return iVar6;
    }
    FUN_0ca57f88(iVar6);
  }
  return 0;
}


