// FUN_0c372f04 @ 0xc372f04  (thumb)

int FUN_0c372f04(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_2 + 9) != '\0') {
    uVar2 = 0;
    iVar3 = param_2 + 0x10;
    do {
      FUN_0ca4ef40(6,0,0x2cc07690,0x2cda2444,0x131,uVar2,iVar3);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while ((uVar2 & 0xff) < (uint)*(byte *)(param_2 + 9));
  }
  iVar3 = FUN_0c373fa0(*(undefined4 *)(param_1 + 0x6c),param_2 + 8);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    piVar1 = (int *)ps_record_2(1,iVar3 + 0xc);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
      piVar1[1] = 4;
      func_0x0c595e30(piVar1 + 3,param_2 + 8,iVar3);
      iVar3 = FUN_0c372ee8(0);
      if (iVar3 != 0) {
        uStack_38 = uRam2cda245c;
        uStack_34 = uRam2cda2460;
        uStack_30 = uRam2cda2464;
        uStack_2c = uRam2cda2468;
        (**(code **)(iVar3 + 0x40))(0,piVar1,&uStack_38,0);
        return 0;
      }
      FUN_0ca57f88(piVar1);
    }
    return -1;
  }
  FUN_0ca4ef40(4,0,0x2cc076b4,0x2cda2444,0x137);
  return iVar3;
}


