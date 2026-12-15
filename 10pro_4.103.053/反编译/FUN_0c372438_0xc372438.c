// FUN_0c372438 @ 0xc372438  (thumb)

int FUN_0c372438(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20103258 == 0) {
    iVar1 = ps_record_2(1,0x908);
    iRam20103258 = iVar1;
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)(iVar1 + 0x94);
      do {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
      } while ((undefined4 *)(iVar1 + 0x894) != puVar4);
      *(undefined2 *)(iVar1 + 0x894) = 0;
      *(undefined8 *)(iVar1 + 0x898) = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uVar2 = FUN_0ca48634(&uStack_24,0,10);
      FUN_0ca4ef40(4,0,0x2cc07644,0x2cda2384,0x42);
      *(undefined4 *)(iVar1 + 0x50) = uVar2;
      iVar1 = ps_record_2(5,1);
      if (iVar1 == 0) {
        func_0x0c596e18(iRam20103258 + 0x54,0,0x40);
      }
      else {
        iVar3 = ps_record_2(0x40,1);
        if (iVar3 == 0) {
          FUN_0ca57f88(iVar1);
          func_0x0c596e18(iRam20103258 + 0x54,0,0x40);
        }
        else {
          FUN_0c37115c(iVar1,5);
          FUN_0ca46938(iVar3,0x40,0x2cc07680,iVar1);
          FUN_0ca57f88(iVar1);
          iVar1 = iRam20103258 + 0x54;
          func_0x0c596e18(iVar1,0,0x40);
          uVar2 = func_0x0c5975d8(iVar3);
          func_0x0c595e30(iVar1,iVar3,uVar2);
          FUN_0ca57f88(iVar3);
        }
      }
      iVar1 = iRam20103258;
      *(undefined4 *)(iRam20103258 + 0x8a4) = 0xc3711fd;
      *(undefined4 *)(iVar1 + 0x8a0) = 0xc3711e1;
      *(undefined4 *)(iVar1 + 0x8a8) = 0xc3713f5;
      *(undefined4 *)(iVar1 + 0x8ac) = 0xc371ad1;
      *(undefined4 *)(iVar1 + 0x8b4) = 0xc371841;
      *(undefined4 *)(iVar1 + 0x8b0) = 0xc3713d5;
      *(undefined4 *)(iVar1 + 0x8b8) = 0xc37179d;
      *(undefined4 *)(iVar1 + 0x8bc) = 0xc372111;
      *(undefined4 *)(iVar1 + 0x8c4) = 0xc3714dd;
      *(undefined4 *)(iVar1 + 0x8c0) = 0xc371fe1;
      *(undefined4 *)(iVar1 + 0x8c8) = 0xc3718b5;
      *(undefined4 *)(iVar1 + 0x8cc) = 0xc371981;
      *(undefined4 *)(iVar1 + 0x8d4) = 0xc371f61;
      *(undefined4 *)(iVar1 + 0x8d0) = 0xc371b51;
      *(undefined4 *)(iVar1 + 0x8d8) = 0xc372081;
      *(undefined4 *)(iVar1 + 0x8dc) = 0xc371e89;
      *(undefined4 *)(iVar1 + 0x8e4) = 0xc371c0d;
      *(undefined4 *)(iVar1 + 0x8e0) = 0xc3719f1;
      *(undefined4 *)(iVar1 + 0x8e8) = 0xc371d91;
      *(undefined4 *)(iVar1 + 0x8ec) = 0xc371a61;
      *(undefined4 *)(iVar1 + 0x8f4) = 0xc371365;
      *(undefined4 *)(iVar1 + 0x8f0) = 0xc371cc1;
      *(undefined4 *)(iVar1 + 0x8f8) = 0xc3712c9;
      *(undefined4 *)(iVar1 + 0x8fc) = 0xc371219;
      *(undefined4 *)(iVar1 + 0x900) = 0xc371261;
      FUN_0c279a2c();
      return iRam20103258;
    }
  }
  return iRam20103258;
}


