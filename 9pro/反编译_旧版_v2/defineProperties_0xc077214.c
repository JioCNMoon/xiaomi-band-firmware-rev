// defineProperties @ 0xc077214  (thumb)

int * defineProperties(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,char param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puStack_228;
  undefined1 auStack_224 [24];
  undefined1 auStack_20c [100];
  undefined4 uStack_1a8;
  
  uStack_1a8._3_1_ = 0;
  uStack_1a8._0_1_ = 0x25;
  uStack_1a8._1_1_ = param_6;
  uStack_1a8._2_1_ = param_7;
  if (param_7 != '\0') {
    uStack_1a8._1_1_ = param_7;
    uStack_1a8._2_1_ = param_6;
  }
  FUN_0c068780(auStack_20c,100,&uStack_1a8,param_5);
  uVar1 = func_0x0c4349c0(auStack_224,0,0x18);
  puStack_228 = auStack_20c;
  iVar2 = FUN_0c070358(&uStack_1a8,&puStack_228,0xffffffff,100,uVar1);
  if (iVar2 == -1) {
    iVar2 = FUN_0c064b80();
  }
  piVar5 = &uStack_1a8;
LAB_0c07728a:
  if (&uStack_1a8 + iVar2 == piVar5) {
    return param_2;
  }
  piVar4 = piVar5 + 1;
  iVar3 = *piVar5;
  piVar5 = piVar4;
  if (param_2 != (int *)0x0) goto LAB_0c0772a2;
  goto LAB_0c07729e;
LAB_0c0772a2:
  piVar4 = (int *)param_2[6];
  if (piVar4 == (int *)param_2[7]) {
    iVar3 = (**(code **)(*param_2 + 0x34))(param_2);
  }
  else {
    param_2[6] = (int)(piVar4 + 1);
    *piVar4 = iVar3;
  }
  if (iVar3 == -1) {
LAB_0c07729e:
    param_2 = (int *)0x0;
  }
  goto LAB_0c07728a;
}


