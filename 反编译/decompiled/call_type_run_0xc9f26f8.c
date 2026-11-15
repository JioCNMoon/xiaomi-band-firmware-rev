/* call_type_run @ 0xc9f26f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 call_type_run(void)

{
  int iVar1;
  
  iVar1 = func_0x0c60c1b4();
  func_0x0c130d74(6,uRam0c9f2744,uRam0c9f2740,_DAT_0c9f273c);
  if (*(char *)(iVar1 + 8) != '\0') {
    func_0x0c9f2664();
    return 0;
  }
  func_0x0c130d74(4,uRam0c9f2748,uRam0c9f2740,_DAT_0c9f273c);
  return 0;
}

