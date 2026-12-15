// FUN_0c6e8dd4 @ 0xc6e8dd4  (thumb)

void FUN_0c6e8dd4(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    uVar1 = 0x2ccd1798;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      if (*(char *)(param_1 + 0x67) != '\0') {
        param_2 = (undefined4 *)*param_2;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_3c = 0;
        if (param_2 != (undefined4 *)0x0) {
          uVar1 = *param_2;
          param_2 = (undefined4 *)param_2[1];
          FUN_0ca480a8(uVar1,&uStack_3c,10);
        }
        uStack_30 = *(undefined4 *)(param_1 + 0xc);
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        puStack_2c = param_2;
        puStack_28 = &uStack_3c;
        if (param_3 == 0x79) {
          uVar3 = *(undefined8 *)(param_1 + 0x30);
          iVar2 = 0;
        }
        else {
          uVar3 = FUN_0ca4fa14();
          iVar2 = (int)uVar3 - *(int *)(param_1 + 0x30);
        }
        FUN_0c8fa818(param_3,6,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2,&uStack_30,6);
      }
      return;
    }
    uVar1 = 0x2cbef4a4;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd4220,uVar1);
  return;
}


