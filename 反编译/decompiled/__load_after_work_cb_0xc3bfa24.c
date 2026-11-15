/* __load_after_work_cb @ 0xc3bfa24 */

void __load_after_work_cb(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  uint in_r12;
  
  *(uint *)(unaff_r5 + 0x28) = param_4 + unaff_r6 + in_r12;
  *(uint *)(unaff_r5 + 0x2c) =
       param_1 + unaff_r8 + (uint)CARRY4(param_4,unaff_r6) +
       ((int)in_r12 >> 0x1f) + (uint)CARRY4(param_4 + unaff_r6,in_r12);
  func_0x0c2297f4(*(undefined4 *)(unaff_r5 + 0x48),unaff_r5 + 0x28);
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
  func_0x0c4c82cc(uVar2,sVar3);
  return;
}

