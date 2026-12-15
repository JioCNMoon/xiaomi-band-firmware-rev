// FUN_0ca2ace0 @ 0xca2ace0  (thumb)

undefined4 FUN_0ca2ace0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_2c = param_1;
  iVar2 = FUN_0ca0fa00(&uStack_2c);
  iVar1 = iStack_28;
  if (-1 < iVar2) {
    if (((*(ushort *)(iStack_28 + 0x10) & 0xf) == 3) &&
       (pcVar3 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x70), pcVar3 != (code *)0x0)) {
      (*pcVar3)(iStack_28);
    }
    FUN_0ca10174(iVar1);
  }
  if (iStack_18 != 0) {
    FUN_0ca42c48();
  }
  return 0;
}


