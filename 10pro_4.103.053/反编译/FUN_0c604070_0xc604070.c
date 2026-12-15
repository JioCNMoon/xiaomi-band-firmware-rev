// FUN_0c604070 @ 0xc604070  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a70ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a70e0) */

void FUN_0c604070(void)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  
  iStack_20 = 0x2cdfb720;
  puStack_1c = (undefined *)0x130000;
  FUN_0ca4ef40(6,0,0x2ccc50a4,0x2cc8ce00);
  for (piVar1 = (int *)func_0x0c597308(0x200eb280); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x200eb280,piVar1)) {
    if (*piVar1 == 0x130000) goto FUN_0c8a70c4;
  }
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == 0x130000) break;
    piVar1 = (int *)func_0x0c597628(0x200eb268,piVar1);
  }
FUN_0c8a70c4:
  if (piVar1[0x67] != 0 || (uint)piVar1[0x67] < (uint)(5 < (uint)piVar1[0x66])) {
    FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
    FUN_0c8edbd8(piVar1[0x66],piVar1[0x67]);
    piVar1[0x66] = 5;
    piVar1[0x67] = 0;
  }
  iStack_20 = *piVar1;
  puStack_1c = &UNK_0c8a8831;
  uStack_18 = 0;
  uStack_28 = 10;
  uStack_24 = 0;
  uVar3 = FUN_0c8ed49c(&uStack_28);
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  *(undefined8 *)(piVar1 + 0x66) = uVar3;
  if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
    FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
    if (piVar1[0x67] != 0 || (uint)piVar1[0x67] < (uint)(5 < (uint)piVar1[0x66])) {
      FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
      FUN_0c8edbd8(piVar1[0x66],piVar1[0x67]);
      piVar1[0x66] = 5;
      piVar1[0x67] = 0;
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
  return;
}


