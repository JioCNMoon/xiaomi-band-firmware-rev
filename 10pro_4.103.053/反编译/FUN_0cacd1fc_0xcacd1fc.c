// FUN_0cacd1fc @ 0xcacd1fc  (thumb)

undefined2 * FUN_0cacd1fc(int param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined2 *)FindHandle(0x1c);
  *puVar1 = (short)param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  uVar2 = FindHandle(param_1 << 3);
  *(undefined4 *)(puVar1 + 2) = uVar2;
  FUN_0c561638(2,0x2cd10768,0x2cd10754,(int)cRam2ce47c6a,0x2cd10768);
  *(undefined2 **)(puVar1 + 0xc) = puVar1 + 4;
  iVar3 = FUN_0cb06e08();
  if (iVar3 != 0) {
    FUN_0c561638(4,0x2cd10768,0x2cd1063c,(int)cRam2ce47c6c,0x2cd10768);
    FUN_0c561468(*(undefined4 *)(puVar1 + 2));
    FUN_0c561468(puVar1);
    puVar1 = (undefined2 *)0x0;
  }
  return puVar1;
}


