// FUN_0c038374 @ 0xc038374  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c038172) */

void FUN_0c038374(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_r7;
  int in_pc;
  undefined4 in_cr0;
  undefined4 in_stack_000000e8;
  undefined4 uStack000000fc;
  undefined4 in_stack_000001f0;
  
  software_interrupt(9);
  uRam157eabe1 = (undefined2)param_2;
  uVar6 = *(uint *)*unaff_r7;
  if (param_2 != 0) {
    puRam00000002 = &stack0x0000001c;
    uStack000000fc = 0x5a299;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x41,0xc0383d4);
    iRam00000006 = param_2 >> 9;
    iRam157eabc1 = param_2;
    (*pcVar1)();
  }
  cVar2 = *(char *)((uVar6 >> 0x19) + 0x11);
  if ((int)uVar6 < 1) {
    *(char *)(int)cVar2 = cVar2;
    puVar3 = puRam0005a2a5;
    *(undefined4 *)(uVar6 + 0x38) = 0xb;
    uVar5 = uRam20000010;
    uVar4 = uRam20000004;
    *puVar3 = 0x80418042;
    puVar3[1] = uVar4;
    puVar3[2] = 0xad;
    puVar3[3] = puVar3;
    puVar3[4] = 0x126fd;
    puVar3[5] = uVar5;
    *puVar3 = 0xad;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  puRam00000002._0_2_ = uRam157eabe1;
  coprocessor_storelong(0,in_cr0,(uint)(int)cVar2 >> 4);
  coprocessor_load(0,in_cr0,in_pc + -0x160);
  puRam00000002 = puRam00000002;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


