/* agent @ 0xc119b32 */

void agent(int param_1)

{
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,param_1 + 0x80);
  func_0x0c11ed88();
  return;
}

