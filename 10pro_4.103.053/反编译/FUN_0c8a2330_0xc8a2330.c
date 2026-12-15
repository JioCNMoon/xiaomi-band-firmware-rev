// FUN_0c8a2330 @ 0xc8a2330  (thumb)

int FUN_0c8a2330(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  FUN_0ca4ef40(6,0,0x2ccc3060,0x2ccc2e70,0x2cdfb184);
  iVar5 = *param_1;
  iVar6 = param_1[1];
  iVar1 = func_0x0c597308(0x200eb140);
  do {
    if (iVar1 == 0) {
      iVar1 = func_0x0c596f40(0x200eb140);
      func_0x0c597580(iVar1,0x70);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc3098,0x2ccc2e70,0x2cdfb184);
      }
      else {
LAB_0c8a23d2:
        uVar3 = func_0x0c595b18(iVar1);
        if (0x13 < uVar3) {
          puVar4 = (undefined8 *)func_0x0c5961e0(iVar1);
          uVar8 = *puVar4;
          uVar7 = *(undefined4 *)(puVar4 + 1);
          FUN_0c8a2068();
          func_0x0c597188(iVar1,puVar4);
          func_0x0c596b38(puVar4);
          iVar5 = func_0x0c596f40(iVar1);
        }
        else {
          uVar7 = 0;
          iVar5 = func_0x0c596f40(iVar1);
          uVar8 = 0;
        }
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc30b0,0x2ccc2e70,0x2cdfb184);
        }
        else {
          func_0x0c595e00(iVar5,0,0x70);
          iVar6 = FUN_0c8a2228(iVar5,param_1);
          if (iVar6 != 0) {
            if (*(char *)((int)param_1 + 0x67) == '\0') {
              FUN_0c8a1dac(iVar1);
            }
            if (0x13 >= uVar3) {
              return iVar6;
            }
            func_0x0c596e18(auStack_58,0,0x28);
            auStack_58[0] = 2;
            uStack_50 = uVar8;
            uStack_48 = uVar7;
            FUN_0c8f7474(0x22,auStack_58,1);
            return iVar6;
          }
          FUN_0ca4ef40(3,0,0x2ccc30c8,0x2ccc2e70,0x2cdfb184);
          FUN_0c8a2068(iVar5);
        }
      }
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (iVar6 == piVar2[1] && iVar5 == *piVar2)) {
      uVar7 = func_0x0c597308(0x200eb140);
      func_0x0c5970c8(0x200eb140,iVar1,uVar7);
      goto LAB_0c8a23d2;
    }
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  } while( true );
}


