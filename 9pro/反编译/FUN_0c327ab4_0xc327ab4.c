// FUN_0c327ab4 @ 0xc327ab4  (thumb)

void FUN_0c327ab4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte bStack_49;
  undefined1 auStack_48 [8];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [12];
  
  iVar1 = FUN_0c3273ac();
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    if ((param_2 == 0) && (uVar4 = *param_3, uVar4 != 0)) {
      pbVar6 = (byte *)param_3[1];
      uVar7 = param_1 + 0x47;
      uVar5 = 0;
      if ((*pbVar6 >> 3 == 6) && (uVar2 = FUN_0c31ad04(pbVar6,&bStack_49,1), uVar4 == uVar2)) {
        pbVar6 = pbVar6 + bStack_49;
        uVar5 = uVar4 - bStack_49;
      }
      *param_3 = uVar5;
      func_0x0c4349c0(uVar7,0,0xa0);
      while (((uVar4 = *param_3, uVar4 != 0 && (uVar7 < param_1 + 0xe7U)) &&
             (uVar5 = FUN_0c31ad04(pbVar6,&bStack_49,1), uVar5 <= uVar4))) {
        func_0x0c4349c0(&uStack_38,0,0x10);
        FUN_0c31e5b4(pbVar6,uVar5,&uStack_38);
        FUN_0c30ea40(auStack_48,auStack_30,8);
        uStack_40 = uStack_32;
        uStack_3e = uStack_34;
        uStack_3c = uStack_38;
        uVar7 = FUN_0c3243ac(uVar7,param_1 + 0xe7U,auStack_48,0);
        *param_3 = *param_3 - uVar5;
        pbVar6 = pbVar6 + uVar5;
      }
    }
    FUN_0c426a70(*(undefined2 *)(iVar3 + 2));
    *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) | 2;
    FUN_0c3274d0(3,param_1,iVar1);
  }
  if (param_3 != (uint *)0x0) {
    if (param_3[1] != 0) {
      FUN_0c070790();
    }
    FUN_0c070790(param_3);
  }
  return;
}


