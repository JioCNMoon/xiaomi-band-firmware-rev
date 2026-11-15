//  @ 0xc3e77fa  (thumb)

undefined4 FUN_0c3e77fa(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c417e38();
  uVar2 = FUN_0c3e7720(param_1,2);
  puVar1 = (undefined4 *)*puVar1;
  if (*(char *)*puVar1 == '\x01') {
    puVar1[0x14] = uVar2;
    uVar3 = func_0x0c1b9c54(*(undefined4 *)((char *)*puVar1 + 0x10));
    func_0x0c1c2840(uVar2,uVar3);
    func_0x0c1baf42(puVar1[0x14],(int)*(short *)(puVar1 + 2),(int)*(short *)((int)puVar1 + 10));
    func_0x0c1bbaba(puVar1[0x14],2);
    func_0x0c1bba44(puVar1[0x14],0x60000);
  }
  return 0;
}


