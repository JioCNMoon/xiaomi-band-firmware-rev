//  @ 0xc1ebf04  (thumb)

undefined4 FUN_0c1ebf04(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((((*param_2 == 0) || (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] == 0)))) ||
     (pcVar4 = (char *)param_1[4], pcVar4 == (char *)0x0)) {
    uVar3 = 0x2f5;
    uVar5 = 0x2c685dd5;
  }
  else {
    cVar1 = *pcVar4;
    if ((cVar1 == '\x02') && (*(int *)(pcVar4 + 0x10) == 0)) {
      func_0x0c1d97ec(3,0x2c684ff4,0x2f9,0x2c68945c,0x2c685de6);
      return 0;
    }
    uStack_34 = *(undefined4 *)pcVar4;
    uStack_30 = *(undefined4 *)(pcVar4 + 4);
    uStack_2c = *(undefined4 *)(pcVar4 + 8);
    uStack_28 = *(undefined4 *)(pcVar4 + 0xc);
    iStack_24 = *(int *)(pcVar4 + 0x10);
    uVar3 = FUN_0c1e69ea(param_1);
    iVar2 = func_0x0c1d9b80();
    if (iVar2 != 0) {
      func_0x0c066740(iVar2,uVar3);
      if ((cVar1 == '\x02') && (*(int *)(*(int *)(param_1[4] + 0x10) + 4) == 0)) {
        if (*param_1 == 0) {
          FUN_0c1e7498(iVar2,param_1,auStack_3c);
        }
        else {
          FUN_0c1e700c();
        }
        *(undefined1 **)(iStack_24 + 4) = auStack_3c;
      }
      else if (*param_1 == 0) {
        FUN_0c1e7498(iVar2,param_1);
      }
      else {
        FUN_0c1e700c(iVar2,param_1,0);
      }
      uVar3 = FUN_0c1ebecc(iVar2,(int)(short)uVar3,&uStack_34,param_2);
      func_0x0c1d99dc(iVar2);
      return uVar3;
    }
    uVar3 = 0x301;
    uVar5 = 0x2c67df9c;
  }
  func_0x0c1d97ec(3,0x2c684ff4,uVar3,0x2c68945c,uVar5);
  return 0;
}


