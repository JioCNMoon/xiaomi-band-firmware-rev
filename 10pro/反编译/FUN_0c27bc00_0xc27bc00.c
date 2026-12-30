// FUN_0c27bc00 @ 0xc27bc00  (thumb)

undefined4
FUN_0c27bc00(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  if ((param_2[2] != 0) &&
     (iVar1 = FUN_0c241658(*(undefined4 *)(param_3 + 0x10),param_2[2],&uStack_28), iVar1 == 0)) {
    uVar3 = 0;
    uVar2 = 1000000;
    uVar4 = FUN_0c67e758((undefined4)uStack_28,uStack_28._4_4_);
    uStack_28._0_4_ = uVar2;
    uStack_28._4_4_ = uVar3;
    if (param_5 != '\0') {
      FUN_0c254ea8(param_1,0x2cb4cb48,*param_2);
    }
    FUN_0c254ea8(param_1,0x2cb4cb50,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(undefined4)uStack_28
                 ,uStack_28._4_4_);
    return 1;
  }
  if (param_5 == '\0') {
    return 1;
  }
  FUN_0c254ea8(param_1,0x2cb4cb5c,*param_2);
  return 1;
}


