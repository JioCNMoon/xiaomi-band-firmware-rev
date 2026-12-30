// FUN_0c1d0820 @ 0xc1d0820  (thumb)

void FUN_0c1d0820(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 4);
    uVar3 = FUN_0c1c073c(iVar2,1,param_3,param_4,param_4);
    check_support_language
              (uVar3,0x2c647a6b,*(undefined2 *)(iVar4 + 0x2c),
               *(undefined4 *)((*(char *)(iVar4 + 0x2e) + -1) * 4 + 0x2c5e5468));
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc1d0848);
  (*pcVar1)();
}


