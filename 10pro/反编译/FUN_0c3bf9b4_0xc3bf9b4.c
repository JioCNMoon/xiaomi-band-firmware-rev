// FUN_0c3bf9b4 @ 0xc3bf9b4  (thumb)

void FUN_0c3bf9b4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  uint uVar5;
  int in_lr;
  
  uVar5 = (int)((longlong)in_r12 * (longlong)*(int *)(unaff_r7 + 8) >> 0x26) -
          (*(int *)(unaff_r7 + 8) >> 0x1f);
  uVar4 = param_4 * 0x3f + unaff_r6;
  *(uint *)(unaff_r5 + 0x28) = uVar4 + uVar5;
  *(uint *)(unaff_r5 + 0x2c) =
       param_1 + (((in_lr << 6 | param_4 >> 0x1a) - in_lr) - (uint)(param_4 * 0x40 < param_4)) +
                 (uint)CARRY4(param_4 * 0x3f,unaff_r6) +
       ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x48),unaff_r5 + 0x28);
  cVar1 = *(char *)(unaff_r4 + 10);
  if (cVar1 == '\x03') {
    sVar3 = *(short *)(unaff_r4 + 8);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x20);
    if (sVar3 != 4) {
      if (sVar3 == 5) {
        sVar3 = 5;
      }
      else {
        sVar3 = 0;
      }
    }
  }
  else {
    if ((cVar1 != '\x02') && (cVar1 != '\t')) {
      return;
    }
    sVar3 = 0;
    uVar2 = *(undefined4 *)(unaff_r5 + 0x20);
  }
  func_0x0c4c8278(uVar2,sVar3);
  return;
}


