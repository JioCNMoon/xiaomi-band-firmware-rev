//  @ 0xc268800  (thumb)

void FUN_0c268800(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  short sVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (param_2 != 0) {
    (*(code *)*puRam200a1d40)(param_1,0);
    if ((cRam200c9008 == '$') || (cRam200c9008 == '\0')) {
      uVar1 = func_0x0c1c073c(param_2,0);
      uVar1 = func_0x0c258796(param_2,uVar1);
      uVar2 = func_0x0c0645e0(0x2c6b20c6);
      func_0x0c473de8(param_2,0,uVar2);
      func_0x0c1bbaba(uVar1,0x10);
      iVar3 = func_0x0c3b49d4(uVar1);
      func_0x0c1b913a(iVar3,0x130);
      uVar2 = func_0x0c2f3b20(0x200cd97c);
      func_0x0c1c305a(iVar3,uVar2,0);
      *(undefined2 *)(iVar3 + 0x2d8) = 3;
      func_0x0c434f40(iVar3,4);
      func_0x0c1c1158(iVar3,0xc2e8b09,10,0);
      func_0x0c1bafe2(iVar3,2,0,0x76);
      *(int *)(param_2 + 0x10) = iVar3;
      uVar2 = func_0x0c1deba0(uVar1);
      func_0x0c1e17d8(uVar2,0x2c6b72c0);
      func_0x0c1bafe2(uVar2,2,0,0x76);
      uVar2 = func_0x0c1deba0(uVar1);
      func_0x0c1e17d8(uVar2,0x2c6b72e9);
      func_0x0c1bafe2(uVar2,5,0,0xffffff94);
      iVar4 = func_0x0c071170(0x18);
      if (iVar4 != 0) {
        puVar7 = (undefined4 *)(iVar4 + -4);
        puVar9 = (undefined4 *)0x2c6b9888;
        do {
          uVar2 = func_0x0c0645e0(*puVar9);
          puVar7 = puVar7 + 1;
          *puVar7 = uVar2;
          puVar9 = puVar9 + 1;
        } while (puVar7 != (undefined4 *)(iVar4 + 0x14));
        func_0x0c3b4b10(iVar3,iVar4,6);
        func_0x0c3b49f0(iVar3,0);
        func_0x0c070790(iVar4);
        iVar4 = func_0x0c3bda64(uVar1);
        func_0x0c3bda96(iVar4,0x2c689de2);
        func_0x0c1baf58(iVar4,0xa0,0x50);
        func_0x0c3bdaba(iVar4,0xff277af7);
        func_0x0c1bafe2(iVar4,2,0,0x18c);
        func_0x0c1c1158(iVar4,&UNK_0c2ed235,7,0);
        *(int *)(iVar4 + 0x10) = iVar3;
      }
    }
    else {
      uVar1 = func_0x0c1c073c(param_2,0);
      iVar3 = func_0x0c258796(param_2,uVar1);
      uVar1 = func_0x0c0645e0(0x2c6b20c6);
      func_0x0c473de8(param_2,0,uVar1);
      func_0x0c1c2efa(iVar3,4,0);
      uVar6 = 0;
      sVar8 = 0x40;
      puVar7 = (undefined4 *)0x2c6b9888;
      do {
        iVar4 = *(int *)(iVar3 + 0x10);
        if (iVar4 == 0) {
          iVar4 = func_0x0c3be1e4();
          *(int *)(iVar3 + 0x10) = iVar4;
          func_0x0c1c1158(iVar3,&UNK_0c2e037d,0x23,0);
        }
        iVar5 = func_0x0c1f02b4(iVar3);
        uVar1 = func_0x0c0645e0(*puVar7);
        func_0x0c1f5ad4(iVar5,0,uVar1,0,0,0,6);
        func_0x0c1f67f8(iVar5,2);
        func_0x0c1c1158(iVar5,&UNK_0c2ed205,7,uVar6);
        iVar10 = *(int *)(iVar5 + 0x60);
        if (iVar10 != 0) {
          func_0x0c3be218(iVar4,iVar10);
          if ((uint)bRam200cd8cc == (uVar6 & 0xff)) {
            func_0x0c3be240(iVar10);
          }
          func_0x0c1bba44(iVar10,0x4000);
        }
        func_0x0c1bafe2(iVar5,2,0,(int)sVar8);
        func_0x0c1bc880(iVar5);
        uVar6 = uVar6 + 1;
        sVar8 = (*(short *)(iVar5 + 0x1a) - *(short *)(iVar5 + 0x16)) + 9 + sVar8;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 6);
      uVar1 = func_0x0c3bda64(iVar3);
      func_0x0c3bda96(uVar1,0x2c689de2);
      func_0x0c1baf58(uVar1,0xa0,0x50);
      func_0x0c1c309a(uVar1,100,0);
      func_0x0c3bdaba(uVar1,0xff277af7);
      func_0x0c1bc8b8(uVar1,iVar5,0xe,0,8);
      func_0x0c1c1158(uVar1,&UNK_0c2ed17d,7,0);
    }
  }
  return;
}


