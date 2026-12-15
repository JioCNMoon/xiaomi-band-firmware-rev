// FUN_0c5c78cc @ 0xc5c78cc  (thumb)

void FUN_0c5c78cc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    uVar5 = param_2[4];
    uVar4 = param_2[3];
    uVar3 = param_2[2];
    uVar6 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    FUN_0caf64e8(uVar3,uVar4,uVar5,iVar2,uVar1,(int)uVar6,uVar1);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    FUN_0ca61a5c(1,&uStack_48);
    FUN_0ca9d35c(param_2[4]);
    FUN_0ca9d35c(param_2[3]);
    FUN_0ca9d35c(param_2[2]);
    FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3abc8);
  }
  return;
}


