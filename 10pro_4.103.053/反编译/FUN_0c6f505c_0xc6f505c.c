// FUN_0c6f505c @ 0xc6f505c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a70ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a70e0) */

void FUN_0c6f505c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20109af8 == 0) {
    return;
  }
  iVar1 = func_0x0c596428(param_2);
  if (iVar1 == 0) {
    return;
  }
  uRam20109b05 = 0;
  if (iVar1 < 1) {
    uStack_18 = 0x2cdd4f60;
    FUN_0ca4ef40(6,0,0x2cc77520,0x2cc0608c);
  }
  else {
    uStack_18 = 0x2cdd4f60;
    FUN_0ca4ef40(6,0,0x2cc77538,0x2cc0608c);
    FUN_0c6f4eb0();
  }
  if (cRam20109b02 == '\0') {
    iVar1 = 0x140000;
  }
  else {
    iVar1 = 0x140002;
  }
  iStack_20 = 0x2cdfb720;
  puStack_1c = (undefined *)iVar1;
  FUN_0ca4ef40(6,0,0x2ccc50a4,0x2cc8ce00);
  for (piVar2 = (int *)func_0x0c597308(0x200eb280); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(0x200eb280,piVar2)) {
    if (iVar1 == *piVar2) goto FUN_0c8a70c4;
  }
  piVar2 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (iVar1 == *piVar2) break;
    piVar2 = (int *)func_0x0c597628(0x200eb268,piVar2);
  }
FUN_0c8a70c4:
  if (piVar2[0x67] != 0 || (uint)piVar2[0x67] < (uint)(5 < (uint)piVar2[0x66])) {
    FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
    FUN_0c8edbd8(piVar2[0x66],piVar2[0x67]);
    piVar2[0x66] = 5;
    piVar2[0x67] = 0;
  }
  iStack_20 = *piVar2;
  puStack_1c = &UNK_0c8a8831;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_28 = 10;
  uStack_24 = 0;
  uVar4 = FUN_0c8ed49c(&uStack_28);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  *(undefined8 *)(piVar2 + 0x66) = uVar4;
  if (uVar3 == 0 && (5 < (uint)uVar4) <= uVar3) {
    FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
    if (piVar2[0x67] != 0 || (uint)piVar2[0x67] < (uint)(5 < (uint)piVar2[0x66])) {
      FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
      FUN_0c8edbd8(piVar2[0x66],piVar2[0x67]);
      piVar2[0x66] = 5;
      piVar2[0x67] = 0;
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
  return;
}


