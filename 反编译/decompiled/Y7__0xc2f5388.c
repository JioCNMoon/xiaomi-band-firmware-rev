/* Y7_ @ 0xc2f5388 */

/* WARNING: Removing unreachable block (ram,0x0c2f53c6) */

undefined4 Y7_(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int unaff_r4;
  
  puVar2 = puRam0c2f53d4;
  func_0x0c129b70(uRam0c2f53d8,param_2,param_3 + -0xec,param_4,param_4,unaff_r4 << (param_4 & 0xff))
  ;
  cVar1 = *(char *)(puVar2 + 0x65);
  func_0x0c144f5c(puVar2 + 0x5e);
  if (cVar1 == '\x04') {
    return 5;
  }
  func_0x0c2f76cc(*puVar2,2);
  return 0;
}

