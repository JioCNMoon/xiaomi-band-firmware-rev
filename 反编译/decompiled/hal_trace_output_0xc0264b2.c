/* hal_trace_output @ 0xc0264b2 */

/* WARNING: Instruction at (ram,0x0c0264b4) overlaps instruction at (ram,0x0c0264b2)
    */

void hal_trace_output(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_r1;
  ushort *puVar3;
  undefined4 in_stack_0000000c;
  
  func_0x0bd16ab6();
  puVar3 = (ushort *)((int)param_3 >> 4);
  uVar2 = extraout_r1;
code_r0x0c0264b8:
  if ((uVar2 & 0xffff) != 0) goto LAB_0c0264c2;
code_r0x0c0264bc:
  in_stack_0000000c._1_1_ = 0x1d;
LAB_0c0264c2:
  do {
    if (((int)param_4 <= (int)(char)(&stack0x0000000b)[param_3]) && (param_4 != 0)) {
      return;
    }
    do {
      func_0x0c028c9c(0x12,uRam0c026500);
      uVar1 = 0x308;
      while( true ) {
        func_0x0c029390(uRam0c0264f8,uVar1,uRam0c0264f4);
        if (((*(byte *)((int)puVar3 + 5) < 0x18) && ((byte)puVar3[3] < 0x3c)) &&
           (*(byte *)((int)puVar3 + 7) < 0x3c)) break;
        func_0x0c028c9c(0x13,uRam0c0264fc);
        uVar1 = 0x2fc;
      }
      param_3 = (uint)(byte)puVar3[1];
      param_4 = (uint)*(byte *)((int)puVar3 + 3);
      if (param_3 == 2) {
        uVar2 = (uint)*puVar3;
        if (((*puVar3 & 3) == 0) && (puVar3 = (ushort *)0x64, uVar2 % 100 != 0))
        goto code_r0x0c0264bc;
        puVar3 = (ushort *)(uVar2 / 400);
        uVar2 = uVar2 % 400;
        goto code_r0x0c0264b8;
      }
    } while (0xb < param_3 - 1);
  } while( true );
}

