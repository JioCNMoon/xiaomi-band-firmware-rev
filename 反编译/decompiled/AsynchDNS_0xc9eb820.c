/* AsynchDNS @ 0xc9eb820 */

undefined4 AsynchDNS(undefined4 param_1)

{
  int iVar1;
  int in_stack_000001f0;
  
  iVar1 = func_0x0c60a518(param_1,in_stack_000001f0,1);
  if (iVar1 != 5) {
    func_0x0c609110(param_1,0xfffffffe);
    func_0x0c60a420(param_1,0,1);
    func_0x0c60938c(param_1,0xffffffff);
    if (in_stack_000001f0 < 1) {
      in_stack_000001f0 = in_stack_000001f0 + -3;
    }
    func_0x0c60ab48(param_1,in_stack_000001f0,1);
  }
  return 5;
}

