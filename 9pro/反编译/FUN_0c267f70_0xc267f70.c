//  @ 0xc267f70  (thumb)

undefined4 FUN_0c267f70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  iVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(iVar1,0x2c6b724a);
  func_0x0c1bafe2(iVar1,2,0,0x6e);
  sVar3 = *(short *)(iVar1 + 0x2e);
  if (sVar3 == 0x27d1) {
    sVar3 = 0;
  }
  uVar2 = func_0x0c1debbc(param_1);
  func_0x0c1e3e08(uVar2,param_2);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1b913a(uVar2,0x17c);
  func_0x0c1bafe2(uVar2,2,0,(int)(short)(sVar3 + 0x86));
  return uVar2;
}


