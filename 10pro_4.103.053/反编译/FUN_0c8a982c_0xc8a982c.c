// FUN_0c8a982c @ 0xc8a982c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a70f6) */

void FUN_0c8a982c(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *param_1;
  for (piVar1 = (int *)func_0x0c597308(0x200eb280); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x200eb280,piVar1)) {
    if (iVar3 == *piVar1) {
      iStack_20 = piVar1[0x69];
      iStack_24 = *piVar1;
      iStack_28 = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar1[0x69] < 0) {
        iStack_28 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
      }
      else {
        FUN_0c8fb608();
        piVar1[0x69] = -1;
        *(byte *)(piVar1 + 0x6a) = *(byte *)(piVar1 + 0x6a) & 0xfd;
      }
      if (((piVar1[10] == 0) || (param_1[10] == 0)) || (iVar3 = func_0x0c597140(), iVar3 != 0)) {
        FUN_0c8a6c44(piVar1);
      }
      break;
    }
  }
  iVar3 = func_0x0c597308(0x200eb280);
  do {
    if (iVar3 == 0) {
FUN_0c8a70c4:
      FUN_0c8a6b8c(param_1);
      FUN_0c8a7368(param_1);
      FUN_0c8a7d48(param_1);
      FUN_0c8a6d94(param_1);
      iVar3 = param_1[0xc];
      if (param_1[0x67] != 0 || (uint)param_1[0x67] < (uint)(5 < (uint)param_1[0x66])) {
        FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
        FUN_0c8edbd8(param_1[0x66],param_1[0x67]);
        param_1[0x66] = 5;
        param_1[0x67] = 0;
      }
      if (iVar3 == -1) {
        FUN_0ca4ef40(6,0,0x2ccc44dc,0x2cc8ce00,0x2cdfb818);
      }
      else {
        iStack_20 = *param_1;
        uStack_1c = 0xc8a8831;
        iStack_24 = 0;
        iStack_28 = iVar3;
        uVar4 = FUN_0c8ed49c(&iStack_28);
        uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
        *(undefined8 *)(param_1 + 0x66) = uVar4;
        if (uVar2 != 0 || uVar2 < (5 < (uint)uVar4)) {
          FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
          return;
        }
        FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
        if (param_1[0x67] != 0 || (uint)param_1[0x67] < (uint)(5 < (uint)param_1[0x66])) {
          FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
          FUN_0c8edbd8(param_1[0x66],param_1[0x67]);
          param_1[0x66] = 5;
          param_1[0x67] = 0;
        }
      }
      return;
    }
    if (*(byte *)(iVar3 + 0xc) < *(byte *)(param_1 + 3)) {
      func_0x0c5970c8(0x200eb280,param_1,iVar3);
      goto FUN_0c8a70c4;
    }
    iVar3 = func_0x0c597628(0x200eb280);
  } while( true );
}


