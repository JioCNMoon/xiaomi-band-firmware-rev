// FUN_0c672674 @ 0xc672674  (thumb)

undefined4 FUN_0c672674(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  ushort uVar7;
  short sVar8;
  undefined1 *puVar9;
  undefined1 auStack_bc [32];
  undefined1 auStack_9c [39];
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_5f;
  undefined4 uStack_58;
  ushort uStack_54;
  undefined1 auStack_52 [30];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  iVar1 = FUN_0c672480();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc444d0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc5a278,0x2cc5eb3c,0x2cdccc18,param_1);
    func_0x0c596e18(auStack_9c,0,0x7c);
    (**(code **)(iVar1 + 100))(auStack_9c);
    uVar4 = FUN_0c20010c();
    uVar5 = FUN_0ca9d318(uStack_75);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc444f8);
    uVar5 = FUN_0ca9d318(uStack_74);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc44508);
    uVar5 = FUN_0ca9d318(uStack_5f);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc44518);
    uVar5 = FUN_0ca9d318(uStack_2c);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc4455c);
    uVar5 = FUN_0ca9d318(uStack_34);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc44598);
    uVar5 = FUN_0ca9d318(uStack_30);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc445a8);
    uVar5 = FUN_0ca9d318(uStack_58);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc4452c);
    uVar5 = FUN_0ca9d318(uStack_54);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc44544);
    if (uStack_54 != 0) {
      puVar9 = auStack_9c;
      sVar8 = 0;
      while( true ) {
        FUN_0ca46938(auStack_bc,0x20,0x2cc44570,sVar8);
        uVar5 = FUN_0ca9d318(puVar9[0x4a]);
        FUN_0c1ffaf8(uVar5,uVar4,auStack_bc);
        FUN_0ca46938(auStack_bc,0x20,0x2cc44584,sVar8);
        uVar5 = FUN_0ca9d318(puVar9[0x4b]);
        FUN_0c1ffaf8(uVar5,uVar4,auStack_bc);
        uVar7 = sVar8 + 1;
        puVar9 = puVar9 + 8;
        if (uStack_54 <= uVar7) break;
        sVar8 = 1;
        if (uVar7 == 2) {
          return uVar4;
        }
      }
    }
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc5cc84);
    if (iVar2 == 0) {
      pcVar3 = (char *)(**(code **)(iVar1 + 0x38))();
      uVar4 = FUN_0c20010c();
      uVar5 = 0x2cc5cc94;
      cVar6 = *pcVar3;
    }
    else {
      iVar2 = func_0x0c597140(param_1,0x2cc5ccac);
      if (iVar2 == 0) {
        iVar1 = (**(code **)(iVar1 + 0x38))();
        uVar4 = FUN_0c20010c();
        uVar5 = 0x2cc5ccc4;
        cVar6 = *(char *)(iVar1 + 8);
      }
      else {
        iVar2 = func_0x0c597140(param_1,0x2cc5cce4);
        if (iVar2 == 0) {
          iVar1 = (**(code **)(iVar1 + 0x38))();
          uVar4 = FUN_0c20010c();
          uVar5 = 0x2cc5ccf4;
          cVar6 = *(char *)(iVar1 + 1);
        }
        else {
          iVar2 = func_0x0c597140(param_1,0x2cc5cd0c);
          if (iVar2 == 0) {
            pcVar3 = (char *)(**(code **)(iVar1 + 0x38))();
            uVar4 = FUN_0c20010c();
            FUN_0c1ffa50(uVar4,0x2cc5cd28,1);
            FUN_0c1ffa50(uVar4,0x2cc5cd38,*pcVar3 == '\x01');
            FUN_0c1ffa50(uVar4,0x2cc5cd48,1);
            FUN_0c1ffa50(uVar4,0x2cc5cd60,pcVar3[1] == '\x01');
            return uVar4;
          }
          iVar2 = func_0x0c597140(param_1,0x2cc5cd78);
          if (iVar2 == 0) {
            iVar1 = (**(code **)(iVar1 + 0x38))();
            uVar4 = FUN_0c20010c();
            uVar5 = 0x2cc5cd78;
            cVar6 = *(char *)(iVar1 + 6);
          }
          else {
            iVar2 = func_0x0c597140(param_1,0x2cc5cd88);
            if (iVar2 != 0) {
              return 0;
            }
            iVar1 = (**(code **)(iVar1 + 0x38))();
            uVar4 = FUN_0c20010c();
            uVar5 = 0x2cc5cd88;
            cVar6 = *(char *)(iVar1 + 5);
          }
        }
      }
    }
    FUN_0c1ffa50(uVar4,uVar5,cVar6 == '\x01');
  }
  return uVar4;
}


