// FUN_0c64de60 @ 0xc64de60  (thumb)

undefined4 FUN_0c64de60(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uStack_60;
  undefined8 uStack_5f;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined4 uStack_3f;
  undefined4 uStack_3b;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  
  func_0x0c596e18(&uStack_60,0,0x40);
  uStack_5f = FUN_0c64eb40(*param_3,param_3[1]);
  uStack_28 = *(undefined8 *)(param_3 + 0x10);
  uStack_60 = *(undefined1 *)(param_3 + 10);
  uStack_30 = param_3[0x12];
  iStack_2c = param_2 + -1;
  uStack_34 = param_3[0xe];
  uStack_57 = param_3[2];
  uStack_53 = param_3[3];
  uStack_4f = param_3[4];
  uStack_4b = param_3[5];
  uStack_47 = param_3[6];
  uStack_43 = param_3[7];
  uStack_3f = param_3[8];
  uStack_3b = param_3[9];
  FUN_0ca4ef40(6,0,0x2cc54448,0x2cdca284,iStack_2c,uStack_60,uStack_28,uStack_34,uStack_30,uStack_5f
              );
  puVar1 = (undefined4 *)FUN_0c64e554(&uStack_60);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = puVar1[1];
    uVar3 = puVar1[2];
    uVar2 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar3;
    param_1[3] = uVar2;
    param_1[4] = puVar1[4];
    FUN_0ca57f88();
    uVar2 = 0;
  }
  return uVar2;
}


