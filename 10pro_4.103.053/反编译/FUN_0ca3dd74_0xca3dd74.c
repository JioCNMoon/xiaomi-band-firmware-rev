// FUN_0ca3dd74 @ 0xca3dd74  (thumb)

undefined4 FUN_0ca3dd74(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_2c;
  int iStack_28;
  char *apcStack_24 [3];
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xec) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xdb0);
  }
  iStack_2c = 0;
  iStack_28 = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if ((iVar1 < 0) || (iVar1 = FUN_0ca2d03c(param_3,param_4,1), iVar1 < 0)) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  FUN_0ca2cf70();
  iVar1 = FUN_0ca3b970(uVar3,param_2,apcStack_24,0,&iStack_2c,&iStack_28);
  if (iVar1 == 0) {
    FUN_0ca31cf0();
    if (iStack_2c == 0) {
      if (iStack_28 == 0) goto LAB_0ca3dcfe;
      goto LAB_0ca3dd18;
    }
    FUN_0ca2cffc(0xffffffec);
  }
  else {
    iVar2 = func_0x0cbbb310(apcStack_24[0],0x2cbc9d20);
    if (iVar2 == 0) {
      iVar1 = FUN_0ca31cf0(*(undefined4 *)(iVar1 + 0x1c));
    }
    else {
      iVar2 = func_0x0cbbb310(apcStack_24[0],0x2cc774f8);
      if ((iVar2 == 0) || (*apcStack_24[0] == '\0')) {
        iVar1 = FUN_0ca31cf0(iVar1);
      }
      else {
        FUN_0ca31f34(iVar1,apcStack_24[0]);
        iVar1 = FUN_0ca31cf0();
      }
    }
    if (iStack_28 == 0) {
      if (iVar1 == 0) {
LAB_0ca3dcfe:
        FUN_0ca2cffc(0xfffffffe);
      }
      else {
        if (*(int *)(iVar1 + 0x78) == 2) {
          uVar3 = *(undefined4 *)(iVar1 + 0x80);
          func_0x0cbbb510(param_3,0,param_4);
          FUN_0ca4ee20(param_3,uVar3,param_4 + -1);
          uVar3 = 0;
          goto LAB_0ca3dd0a;
        }
        FUN_0ca2cffc(0xffffffea);
      }
    }
    else {
LAB_0ca3dd18:
      FUN_0ca2cffc(0xffffffd8);
    }
  }
  uVar3 = 0xffffffff;
LAB_0ca3dd0a:
  FUN_0ca2cfb4();
  return uVar3;
}


