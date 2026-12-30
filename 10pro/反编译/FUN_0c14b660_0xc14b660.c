// FUN_0c14b660 @ 0xc14b660  (thumb)

int FUN_0c14b660(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  int iStack_20;
  
  iVar2 = param_4;
  if (*(char *)(param_2 + 1) != '\0') {
    if ((int)((1500000000 - param_4) - (uint)(0xe941 < param_3)) < 0 !=
        (SBORROW4(1500000000,param_4) != SBORROW4(1500000000 - param_4,(uint)(0xe941 < param_3)))) {
      param_3 = 0xe941;
      param_4 = 1500000000;
    }
    iVar2 = 1000000000;
    uStack_28 = FUN_0c67e758(param_3,param_4,1000000000,0);
    iStack_20 = iVar2;
    iVar1 = FUN_0c1299e4(param_1,*param_2,&uStack_28);
    if ((iVar1 == 0) || (iVar1 == 0x6e)) {
      return iVar1;
    }
    FUN_0c15f0cc(iVar1,0x2cb2cb48);
  }
  uVar4 = 0xc14b6c3;
  FUN_0c15f0cc(1,0x2cb2cb14);
  iVar1 = *(int *)(param_1 * 2);
  puVar3 = *(undefined4 **)(iVar2 + -0x9a);
  FUN_0c129998(iVar1,extraout_r1,*puVar3,puVar3 + 2,puVar3 + 2,puVar3[1],&uStack_28,uVar4);
  return iVar1;
}


