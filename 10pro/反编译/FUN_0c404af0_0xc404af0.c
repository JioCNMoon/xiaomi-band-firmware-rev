// FUN_0c404af0 @ 0xc404af0  (thumb)

void FUN_0c404af0(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined2 auStack_80 [2];
  undefined2 auStack_7c [2];
  undefined2 auStack_78 [2];
  undefined2 uStack_74;
  undefined1 uStack_72;
  undefined1 *puStack_70;
  undefined2 *puStack_6c;
  undefined2 *puStack_68;
  undefined2 *puStack_64;
  undefined2 *puStack_60;
  int iStack_5c;
  undefined1 auStack_58 [64];
  
  if (param_1 != 0x2001e0f) {
    return;
  }
  iVar1 = FUN_0c44fd50();
  if ((iVar1 == 0) && (iStack_5c = FUN_0c472c90(), iStack_5c == 0)) {
    FUN_0c527560();
    func_0x0c4c8980(auStack_58,0,0x40);
    FUN_0c31adb0(0x2cb86324,auStack_58,0x2cb88ea8);
    auStack_80[0] = 0;
    FUN_0c12bd34(3,auStack_80,10);
    auStack_7c[0] = 0;
    FUN_0c12bd34(4,auStack_7c,10);
    auStack_78[0] = 0;
    FUN_0c12bd34(3,auStack_78,10);
    uStack_74 = 0;
    uStack_72 = 0;
    FUN_0c12bd34(0xc,&uStack_74,10);
    puStack_70 = auStack_58;
    puStack_6c = auStack_80;
    puStack_68 = auStack_7c;
    puStack_64 = auStack_78;
    puStack_60 = &uStack_74;
    uVar2 = FUN_0c131664(0);
    FUN_0c9e44d8(0x18,6,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&puStack_70,6);
    FUN_0c130d20(3,0x2cb88d28,0x2cc66a8c,0x2cd1a120,auStack_58);
  }
  return;
}


