// FUN_0c0c74a2 @ 0xc0c74a2  (thumb)

undefined4 FUN_0c0c74a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  puRam2013dddc = (undefined4 *)param_4;
  puVar1 = (undefined4 *)func_0x0c0c7738(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0x1e1;
    uVar6 = 0x2cca9f04;
  }
  else {
    if (param_1 == 0) {
      param_1 = 0x2cb37728;
    }
    uVar7 = func_0x0c0c7d48(param_1,0x441);
    iRam200eb474 = (int)uVar7;
    if (iRam200eb474 < 0) {
      puVar4 = (undefined4 *)
               func_0x0c0c7cf0(iRam200eb474,(int)((ulonglong)uVar7 >> 0x20),iRam200eb474);
      FUN_0c0a9fa0(3,0x2cca9e50,0x1ee,0x2cdb9674,0x2cca9f24,param_1,*puVar4);
      func_0x0c0c7e48(puVar1);
      return 0;
    }
    iVar2 = func_0x0c0c7ed8(param_2,0x2013ddf0);
    if (iVar2 == 0) {
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar3 = (undefined1 *)oJFED1F();
      puVar1[3] = puVar3;
      *puVar3 = 1;
      *(undefined4 *)(puVar1[3] + 4) = 0x1c079ead;
      *(undefined1 *)(puVar1[3] + 0x2d) = 5;
      *(undefined4 **)(puVar1[3] + 0x20) = puVar1;
      FUN_0c09e1ac(puVar1[3],2);
      iVar2 = func_0x0c0c7dc0(0x2013ddf0,1,0x1c079a35);
      if (iVar2 < 0) {
        func_0x0c0c7e48(puVar1);
        func_0x0c0c76b8(3,0x2cca9f54,0x2cbc87ac,0x2cdb9650);
        return 0;
      }
      FUN_0c0c6f48(param_2);
      func_0x0c0c7930(0x1c079b99);
      puRam2013dddc = puVar1;
      return puVar1[3];
    }
    func_0x0c0c7e48(puVar1);
    uVar5 = 0x1f6;
    uVar6 = 0x2cca9f40;
  }
  FUN_0c0a9fa0(3,0x2cca9e50,uVar5,0x2cdb9674,uVar6);
  return 0;
}


