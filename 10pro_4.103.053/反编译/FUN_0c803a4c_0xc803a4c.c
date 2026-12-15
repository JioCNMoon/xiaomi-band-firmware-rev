// FUN_0c803a4c @ 0xc803a4c  (thumb)

void FUN_0c803a4c(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar7 = (int)piRam20114120;
  if (piRam20114120 == (int *)0x0) {
    iVar3 = FUN_0c8aba0c();
    if (iVar3 != 0) {
      piVar4 = (int *)func_0x0c596910(0x94);
      piRam20114120 = piVar4;
      if (piVar4 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccaaa4c,0x2cc85440,0x2cdea89c);
      }
      else {
        iVar5 = FUN_0c7f6684(0xc8037f1);
        piVar1 = piRam20114120;
        *piVar4 = iVar5;
        if (*piVar1 != 0) {
          iVar3 = FUN_0c8ab0dc(iVar3);
          piVar4 = piRam20114120;
          piVar1[1] = iVar3;
          func_0x0c595e50(piVar4[1],0xc8039e5,0x27,0);
          iStack_28 = iVar7;
          iStack_24 = iVar7;
          uStack_2c = 0xc871e21;
          FUN_0c8ab10c(piRam20114120[1],&uStack_2c,0);
          (**(code **)(*piRam20114120 + 0x18))(*piRam20114120,0xe0000006,0x2ccaaa9c);
          (**(code **)(*piRam20114120 + 0x10))(*piRam20114120,0x2ccaa9e0);
          (**(code **)(*piRam20114120 + 0x44))();
          uVar6 = func_0x0c5965a8(piRam20114120[1]);
          func_0x0c597290(uVar6,2,0,0x1a);
          func_0x0c5963e8(uVar6,0x2ccaaab4);
          uVar6 = func_0x0c5965a8(piRam20114120[1]);
          func_0x0c597290(uVar6,2,0,0xaf);
          func_0x0c5963e8(uVar6,0x2ccaaad8);
          iVar7 = func_0x0c5965a8(piRam20114120[1]);
          func_0x0c597290(iVar7,2,0,0x133);
          func_0x0c596cf0(iVar7,2);
          func_0x0c5963e8(iVar7,0x2ccaaafc);
          func_0x0c595e50(iVar7,0xc80389d,1,iVar7);
          func_0x0c595e50(iVar7,0xc80389d,2,iVar7);
          func_0x0c595e50(iVar7,0xc80389d,8,iVar7);
          func_0x0c595e50(piRam20114120[1],0xc80389d,1,iVar7);
          func_0x0c595e50(piRam20114120[1],0xc80389d,2,iVar7);
          func_0x0c595e50(piRam20114120[1],0xc80389d,8,iVar7);
          uVar6 = func_0x0c597170(piRam20114120[1]);
          uVar8 = FUN_0ca41974(0x2ccaab18);
          func_0x0c595c20(uVar6,uVar8);
          uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
          uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
          func_0x0c5966a0(uVar6,uStack_30,0);
          func_0x0c597290(uVar6,2,0,0x1b0);
          FUN_0c909364(uVar6,0x20119f44,0xff,0);
          func_0x0c595b38(uVar6,2,0);
          iVar3 = FUN_0c803a14();
          if (iVar3 == 0) {
            func_0x0c5964c0(uVar6,0xb0);
            FUN_0c5f3968(uVar6);
          }
          func_0x0c595d30(piRam20114120 + 2);
          piVar4 = piRam20114120 + 2;
          *piVar4 = iVar7;
          func_0x0c596db0(piVar4);
          piVar4 = piRam20114120;
          iVar7 = piRam20114120[1];
          piRam20114120[0xf] = 200;
          piVar4[3] = 0xc8037fd;
          FUN_0c8ab450(iVar7,0);
          piVar4 = piRam20114120;
          iVar7 = func_0x0c596ed8(0xc803ce1,2000,0);
          piVar4[0x21] = iVar7;
          return;
        }
        FUN_0ca4ef40(3,0,0x2ccaaa74,0x2cc85440,0x2cdea89c);
        if (piRam20114120 != (int *)0x0) {
          func_0x0c596b38();
        }
        piRam20114120 = (int *)0x0;
      }
      iVar7 = iRam20116f3c;
      cVar2 = cRam20116f38;
      if (iRam20116f3c != 0) {
        if (cRam20116f38 == '\0') {
          cRam20116f38 = 1;
          uVar6 = FUN_0c8fcb48();
          func_0x0c596f08(iVar7,uVar6);
          func_0x0c5972e8(iRam20116f3c);
          FUN_0c8aaca4(iRam20116f3c,0);
          cRam20116f38 = cVar2;
          return;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccaaa1c,0x2cc85440,0x2cdea89c);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccaa9f4,0x2cc85440,0x2cdea89c);
  }
  return;
}


