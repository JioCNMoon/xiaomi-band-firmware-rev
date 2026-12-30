// FUN_0c0e81d8 @ 0xc0e81d8  (FUN_0c3a2658)

undefined4 FUN_0c0e81d8(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  if (param_1 < 2) {
    uVar2 = func_0x0c0e8248();
    *(undefined1 *)(param_1 * 0x100 + 0x200eea19) = param_2;
    uVar2 = func_0x0c0e8260(param_1,uVar2);
    return uVar2;
  }
  uVar7 = func_0x0c124180(0x2cb24cf8,0x6e,0);
  puVar4 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  iVar3 = *(int *)((int)uVar7 + -0x34);
  if (puVar4 != (undefined4 *)0x0) {
    iVar1 = iVar3 * 0x100;
    iVar5 = *(int *)(iVar1 + 0x200eea48);
    if ((iVar5 != 0) && (pcVar6 = *(code **)(iVar5 + 4), pcVar6 != (code *)0x0)) {
      (*pcVar6)(iVar1 + 0x200ee950,puVar4,*(undefined4 *)((int)uVar7 + -0x38),pcVar6,param_4,
                0x44021c28);
    }
    *(undefined4 **)(iVar3 * 0x100 + 0x200eea48) = puVar4;
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)();
    }
    return 0;
  }
  return 0xffffffea;
}


