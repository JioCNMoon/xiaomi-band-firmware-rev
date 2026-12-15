// FUN_0c6f4e80 @ 0xc6f4e80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a70f6) */

void FUN_0c6f4e80(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  int aiStack_28 [3];
  undefined *puStack_1c;
  undefined4 uStack_18;
  
  if (cRam20109b02 == '\0') {
    iVar1 = 0x140000;
  }
  else {
    iVar1 = 0x140002;
  }
  aiStack_28[2] = 0x2cdfb720;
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
  iVar1 = piVar2[0xc];
  if (piVar2[0x67] != 0 || (uint)piVar2[0x67] < (uint)(5 < (uint)piVar2[0x66])) {
    FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
    FUN_0c8edbd8(piVar2[0x66],piVar2[0x67]);
    piVar2[0x66] = 5;
    piVar2[0x67] = 0;
  }
  if (iVar1 == -1) {
    FUN_0ca4ef40(6,0,0x2ccc44dc,0x2cc8ce00,0x2cdfb818);
  }
  else {
    aiStack_28[2] = *piVar2;
    puStack_1c = &UNK_0c8a8831;
    uStack_18 = 0;
    aiStack_28[1] = 0;
    aiStack_28[0] = iVar1;
    uVar4 = FUN_0c8ed49c(aiStack_28);
    uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
    *(undefined8 *)(piVar2 + 0x66) = uVar4;
    if (uVar3 != 0 || uVar3 < (5 < (uint)uVar4)) {
      FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
    if (piVar2[0x67] != 0 || (uint)piVar2[0x67] < (uint)(5 < (uint)piVar2[0x66])) {
      FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
      FUN_0c8edbd8(piVar2[0x66],piVar2[0x67]);
      piVar2[0x66] = 5;
      piVar2[0x67] = 0;
    }
  }
  return;
}


