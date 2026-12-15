// FUN_0c284468 @ 0xc284468  (thumb)

undefined4 FUN_0c284468(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    FUN_0c279ac8(0x200d2dcc,0xc283e41,param_3,param_4,param_4);
    iVar1 = FUN_0ca57fd4(0x78);
    *param_2 = iVar1;
    FUN_0c2809d0(param_1,iVar1 + 0x18);
    iVar1 = *param_2;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(iVar1 + 0x18) = iVar1;
    iVar1 = *param_2;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)(*param_2 + 0xc) = param_1;
    iVar1 = *param_2;
    uVar2 = FUN_0c2b3bcc();
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    FUN_0c2b3e00(*(undefined4 *)(*param_2 + 0x10),0xd,5);
    FUN_0c2b3e00(*(undefined4 *)(*param_2 + 0x10),6,5);
    return 0;
  }
  return 0xffffffea;
}


