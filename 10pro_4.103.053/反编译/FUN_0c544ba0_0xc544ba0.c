// FUN_0c544ba0 @ 0xc544ba0  (thumb)

int FUN_0c544ba0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  uint auStack_68 [19];
  
  uVar5 = (int)param_2 >> 0x1f;
  uVar1 = *(uint *)(param_1 + 0x1e0);
  uVar7 = *(uint *)(param_1 + 0x1e4);
  if (uVar7 < uVar5 || uVar5 - uVar7 < (uint)(uVar1 <= param_2)) {
    uVar7 = uVar7 + *(int *)(param_1 + 0x1ec) + (uint)CARRY4(uVar1,*(uint *)(param_1 + 0x1e8));
    if (uVar5 < uVar7 || uVar7 - uVar5 < (uint)(param_2 <= uVar1 + *(uint *)(param_1 + 0x1e8))) {
      uVar1 = *(uint *)(param_1 + 0x200);
      uVar7 = *(uint *)(param_1 + 0x204);
      if (uVar5 <= uVar7 && (uint)(uVar1 <= param_2) <= uVar5 - uVar7) {
        *(undefined4 *)(param_1 + 0x200) = 0;
        *(undefined4 *)(param_1 + 0x204) = 0;
        FUN_0c5439b4();
        iVar6 = FUN_0c543930(param_1,auStack_68,0x48);
        if ((iVar6 != 0x48) || (auStack_68[0] != 0x4c46544e)) {
          iVar6 = -0x87;
LAB_0c544c24:
          FUN_0ca4ef40(3,0,0x2cc2bbb0,0x2cdbb904,0x3a9,param_1,param_2);
          return iVar6;
        }
        uVar1 = *(uint *)(param_1 + 0x200);
        uVar7 = *(uint *)(param_1 + 0x204);
      }
      uVar3 = (uVar7 - uVar5) - (uint)(param_2 > uVar1);
      if (uVar7 <= uVar5 && (uint)(param_2 <= uVar1) <= uVar7 - uVar5) {
        do {
          uVar8 = FUN_0c543930(param_1,auStack_68,0x10,uVar3);
          if ((uint)uVar8 < 0x10) {
            iVar6 = -5;
            goto LAB_0c544c24;
          }
          iVar6 = (auStack_68[0] & 0xff) - 0x10;
          iVar6 = FUN_0c5439b4(param_1,(int)((ulonglong)uVar8 >> 0x20),iVar6,iVar6 >> 0x1f,1);
          if (iVar6 < 0) goto LAB_0c544c24;
          uVar3 = *(uint *)(param_1 + 0x200) + 1;
          uVar1 = *(int *)(param_1 + 0x204) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x200));
          *(uint *)(param_1 + 0x200) = uVar3;
          *(uint *)(param_1 + 0x204) = uVar1;
        } while (uVar1 <= uVar5 && (uint)(param_2 <= uVar3) <= uVar1 - uVar5);
      }
      *(uint *)(param_1 + 0x200) = param_2;
      *(uint *)(param_1 + 0x204) = uVar5;
      return 0;
    }
    uVar4 = 0x3a2;
    uVar2 = 0x2cc2bb80;
  }
  else {
    uVar4 = 0x39c;
    uVar2 = 0x2cc2bb4c;
  }
  FUN_0ca4ef40(4,0,uVar2,0x2cdbb904,uVar4);
  return -0x22;
}


