// FUN_0c1ebf04 @ 0xc1ebf04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ebf04(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((((*param_2 == 0) || (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] == 0)))) ||
     (pcVar5 = (char *)param_1[4], pcVar5 == (char *)0x0)) {
    uVar4 = 0x2f5;
    uVar2 = _FUN_0c1ebff0;
  }
  else {
    cVar1 = *pcVar5;
    if ((cVar1 == '\x02') && (*(int *)(pcVar5 + 0x10) == 0)) {
      FUN_0c1d97ec(3,0x2c684ff4,0x2f9,0x2c68945c,0x2c685de6);
      return 0;
    }
    uStack_34 = *(undefined4 *)pcVar5;
    uStack_30 = *(undefined4 *)(pcVar5 + 4);
    uStack_2c = *(undefined4 *)(pcVar5 + 8);
    uStack_28 = *(undefined4 *)(pcVar5 + 0xc);
    iStack_24 = *(int *)(pcVar5 + 0x10);
    uVar2 = FUN_0c1e69ea(param_1);
    iVar3 = FUN_0c1d9b80();
    if (iVar3 != 0) {
      FUN_0c066740(iVar3,uVar2);
      if ((cVar1 == '\x02') && (*(int *)(*(int *)(param_1[4] + 0x10) + 4) == 0)) {
        if (*param_1 == 0) {
          FUN_0c1e7498(iVar3,param_1,auStack_3c);
        }
        else {
          FUN_0c1e700c();
        }
        *(undefined1 **)(iStack_24 + 4) = auStack_3c;
      }
      else if (*param_1 == 0) {
        FUN_0c1e7498(iVar3,param_1);
      }
      else {
        FUN_0c1e700c(iVar3,param_1,0);
      }
      uVar2 = FUN_0c1ebecc(iVar3,(int)(short)uVar2,&uStack_34,param_2);
      FUN_0c1d99dc(iVar3);
      return uVar2;
    }
    uVar4 = 0x301;
    uVar2 = 0x2c67df9c;
  }
  FUN_0c1d97ec(3,0x2c684ff4,uVar4,0x2c68945c,uVar2);
  return 0;
}


