// FUN_0c00587e @ 0xc00587e  (thumb)

void FUN_0c00587e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c004250(param_1,0xab,0,param_4,param_4);
  puVar1 = *(undefined4 **)((int)uVar2 * 4 + 0x2009d8f0);
  puVar1[1] = puVar1[1] & 0xfffffffe;
  *puVar1 = (int)((ulonglong)uVar2 >> 0x20);
  return;
}


