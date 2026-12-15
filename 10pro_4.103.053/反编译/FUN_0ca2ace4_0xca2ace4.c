// FUN_0ca2ace4 @ 0xca2ace4  (thumb)

undefined4 FUN_0ca2ace4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  uStack_14 = (undefined1)param_4;
  uStack_2c = param_3;
  iStack_28 = param_4;
  iStack_24 = param_4;
  iStack_20 = param_4;
  iStack_1c = param_4;
  iStack_18 = param_4;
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


