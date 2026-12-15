// FUN_0c844f34 @ 0xc844f34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0c844f34(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int aiStack_90 [10];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_48;
  
  cVar5 = cRam20116100;
  if (iRam20116104 != 0) {
    if (cRam20116100 != '\0') {
      iVar3 = iRam20116104 + 0x1000;
      iVar4 = *(int *)(iRam20116104 + 0x14ac);
      if (iVar4 == 0) {
        cVar5 = '\0';
      }
      else {
        iVar6 = *(int *)(iRam20116104 + 0x14b0);
        if (iVar6 == 0) {
          cVar5 = '\0';
        }
        else {
          if (*(int *)(iRam20116104 + 0x14b4) != 0) {
            func_0x0c596cf0(*(int *)(iRam20116104 + 0x14b4),1);
            iVar3 = iRam20116104 + 0x1000;
          }
          if (*(int *)(iVar3 + 0x4b8) != 0) {
            func_0x0c596cf0(*(int *)(iVar3 + 0x4b8),1);
            iVar3 = iRam20116104 + 0x1000;
          }
          if (*(int *)(iVar3 + 0x4bc) != 0) {
            func_0x0c596ec8();
            *(undefined4 *)(iRam20116104 + 0x14bc) = 0;
          }
          func_0x0c5964b8(iVar4,1);
          uVar1 = FUN_0ca41974(_FUN_0c845054);
          func_0x0c595c20(iVar4,uVar1);
          func_0x0c596820(iVar4);
          func_0x0c5964b8(iVar6,1);
          func_0x0c5974f0(iVar4);
          iVar3 = func_0x0c597778(iVar4);
          iVar2 = func_0x0c596de8(iVar6);
          func_0x0c597290(iVar6,1,(0x14b - (iVar3 + iVar2)) / 2,0x42);
          func_0x0c596ac8(iVar4,iVar6,0x14,5,1);
          func_0x0c595d30(aiStack_90);
          aiStack_90[1] = 0xc8436e9;
          uStack_68 = 0;
          uStack_64 = 0xcf000000;
          uStack_60 = 0x45610000;
          uStack_5c = 2000;
          uStack_48 = 0xffff;
          aiStack_90[0] = iVar6;
          func_0x0c597680(aiStack_90);
        }
      }
    }
    return cVar5;
  }
  return '\0';
}


