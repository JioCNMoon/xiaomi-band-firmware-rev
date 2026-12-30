// FUN_0c7b1220 @ 0xc7b1220  (thumb)

undefined4
FUN_0c7b1220(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  uVar5 = FUN_0c21368c(param_1,param_2,*param_2,param_2[1],auStack_2c,auStack_28,auStack_24);
  iVar3 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if (iVar3 == 6) {
    uVar2 = FUN_0c21362c(param_1,param_4,*param_2,param_2[1]);
  }
  else {
    uVar6 = FUN_0c21362c(param_1,param_4,piVar1,iVar3);
    uVar2 = (undefined4)uVar6;
    if (0xfffffff4ffffffff < uVar5) {
      FUN_0c2147f8(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar1,iVar3);
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1,piVar1,iVar3);
      }
    }
  }
  *param_3 = uVar2;
  return 1;
}


