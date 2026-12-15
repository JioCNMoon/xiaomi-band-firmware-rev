// FUN_0c5a2610 @ 0xc5a2610  (thumb)

undefined4 FUN_0c5a2610(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *puStack_134;
  undefined1 *puStack_130;
  undefined1 *puStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_120,0,0xff);
  iVar1 = FUN_0c54c588(0x2cc36f70,auStack_120,0);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc36f9c,0x2cc36f90,0x2cc36f70,uVar5);
    *param_1 = 0x47c5e680;
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc36fb0,0x2cc36f90,auStack_120);
  puStack_134 = (undefined1 *)0x0;
  puVar2 = (undefined1 *)FUN_0ca4edf8(auStack_120,0x3a);
  if (puVar2 == (undefined1 *)0x0) {
    puStack_130 = puVar2;
    puStack_12c = puVar2;
    puStack_128 = puVar2;
    puStack_124 = puVar2;
    FUN_0ca61a5c(1,&puStack_130);
    puVar3 = puStack_130;
  }
  else {
    *puVar2 = 0;
    puVar3 = (undefined1 *)FUN_0ca48634(puVar2 + 1,&puStack_134,10);
    if (puVar2 + 1 == puStack_134) goto LAB_0c5a26dc;
  }
  uVar5 = FUN_0ca495cc(auStack_120,&puStack_134);
  if (puStack_134 != auStack_120) {
    puStack_130 = (undefined1 *)0x0;
    puStack_12c = (undefined1 *)0x0;
    puStack_128 = (undefined1 *)0x0;
    puStack_124 = (undefined1 *)0x0;
    FUN_0ca61a5c(1,&puStack_130);
    if ((uint)-(int)puStack_12c < (uint)(puStack_130 <= puVar3 + 0x3f480)) {
      param_1[2] = puVar3;
      param_1[3] = 0;
      *param_1 = uVar5;
      uVar6 = FUN_0ca9d35c(uVar5,puStack_130,
                           -(uint)(puStack_130 > puVar3 + 0x3f480) - (int)puStack_12c);
      FUN_0ca4ef40(6,0,0x2cc36fc0,0x2cc36f90,uVar6,puVar3);
      return 1;
    }
  }
LAB_0c5a26dc:
  FUN_0ca4ef40(3,0,0x2cc36fd4,0x2cc36f90,auStack_120);
  *param_1 = 0x47c5e680;
  return 0;
}


