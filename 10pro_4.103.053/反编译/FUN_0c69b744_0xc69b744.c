// FUN_0c69b744 @ 0xc69b744  (thumb)

int FUN_0c69b744(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  int aiStack_2c [2];
  
  FUN_0ca4fa14(0);
  lVar6 = FUN_0c915068();
  cVar2 = *(char *)(param_1 + 0x49f);
  iVar4 = param_1 + 0x22c;
  if ((cVar2 == '\0') || (lVar6 != *(longlong *)(param_1 + 0x4d8))) {
    if (*(int *)(param_1 + 200) != 0) {
      aiStack_2c[0] = 0;
      iVar1 = (**(code **)(*(int *)(param_1 + 200) + 0x58))(aiStack_2c);
      if ((aiStack_2c[0] != 0) && (0 < iVar1)) {
        iVar3 = aiStack_2c[0] + (iVar1 + -1) * 0x14;
        iVar1 = iVar1 + -1;
        do {
          lVar7 = FUN_0c9150b4(*(undefined4 *)(iVar3 + 4),0,(int)*(char *)(iVar3 + 8));
          if (lVar7 == lVar6) {
            cVar2 = *(char *)(iVar3 + 9);
            if (cVar2 != '\0') {
              cVar2 = *(char *)(iVar3 + 10);
            }
            goto LAB_0c69b798;
          }
          bVar5 = iVar1 != 0;
          iVar3 = iVar3 + -0x14;
          iVar1 = iVar1 + -1;
        } while (bVar5);
      }
    }
    cVar2 = '\0';
  }
LAB_0c69b798:
  func_0x0c596508(iVar4,cVar2);
  func_0x0c597830(iVar4,param_2,param_3,param_4);
  return iVar4;
}


