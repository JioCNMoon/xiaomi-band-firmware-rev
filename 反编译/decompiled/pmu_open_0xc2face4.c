/* pmu_open @ 0xc2face4 */

void pmu_open(undefined4 param_1,int param_2)

{
  undefined4 uStack00000000;
  undefined2 uStack00000004;
  
  uStack00000004 = *(undefined2 *)(param_2 + 4);
  uStack00000000 = param_1;
  Hl(&stack0x00000000,param_2 + 0xe7,*(undefined1 *)(param_2 + 0xf7));
  return;
}

