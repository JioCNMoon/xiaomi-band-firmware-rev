// FUN_0c3ddffc @ 0xc3ddffc  (thumb)

void FUN_0c3ddffc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if ((param_2 == 0x2ccf2e2c) || (param_2 == 0x2ccf2efc)) {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      uVar2 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c6e410c(param_4[2],param_4[3],param_4[4],&uStack_4c,*(undefined4 *)(iVar1 + 4),(int)uVar2
                   ,(int)((ulonglong)uVar2 >> 0x20));
      FUN_0c3ddecc(param_1,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c141fe0(0,&uStack_60);
      FUN_0c67ddfc(param_4[4]);
      FUN_0c67ddfc(param_4[3]);
      FUN_0c67ddfc(param_4[2]);
      FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f598);
      return;
    }
    FUN_0c130d20(3,0x2cb7f588,0x2cb7f520);
  }
  return;
}


