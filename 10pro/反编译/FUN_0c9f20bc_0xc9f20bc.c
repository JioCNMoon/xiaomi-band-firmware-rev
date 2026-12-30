// FUN_0c9f20bc @ 0xc9f20bc  (thumb)

void FUN_0c9f20bc(undefined4 param_1,undefined2 param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  char cStack_1c;
  
  uVar1 = FUN_0c6090a4(param_5);
  FUN_0c609f5c(param_5,param_1);
  FUN_0c60a2a8(param_5,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_5,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c130d20(4,0x2ccbb160,0x2cb89a74,0x2cdc199c,param_1);
    return;
  }
  FUN_0c60a4c4(param_5,0xffffffff,1);
  iVar2 = FUN_0c6093a8(param_5,0xffffffff);
  if (0 < iVar2) {
    burial_point_page_view_event(param_5,0xffffffff,0x2ccbb108);
    FUN_0c60a338(param_5,0xffffffff,param_2,0);
    FUN_0c609338(param_5,0xfffffffc);
    cStack_1c = (char)param_4;
    uVar3 = extraout_r1;
    if (cStack_1c == '\0') {
      if ((param_4 >> 0x10 & 0xff) == 0) {
        param_3 = 0x7fffffff;
        iVar2 = 0;
      }
      else {
        uVar4 = FUN_0c9c15e4(param_3);
        uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
        param_3 = (int)uVar4;
        iVar2 = param_3 >> 0x1f;
      }
    }
    else {
      iVar2 = param_3 >> 0x1f;
    }
    FUN_0c609dbc(param_5,uVar3,param_3,iVar2);
    iVar2 = FUN_0c6090a4(param_5);
    iVar2 = iVar2 + -2;
    FUN_0c609eb4(param_5,&UNK_0cab1f39,0);
    FUN_0c609128(param_5,iVar2,1);
    FUN_0c60ac00(param_5,2,0,iVar2,0,0);
    FUN_0c609128(param_5,iVar2,0xffffffff);
    FUN_0c6090bc(param_5,0xfffffffe);
    FUN_0c6090bc(param_5,uVar1);
    return;
  }
  FUN_0c130d20(4,0x2ccbb17c,0x2cb89a74,0x2cdc199c,param_1);
  return;
}


