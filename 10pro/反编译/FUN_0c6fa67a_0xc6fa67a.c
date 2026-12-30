// FUN_0c6fa67a @ 0xc6fa67a  (thumb)

int FUN_0c6fa67a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];
  
  if (param_4 == 1) {
    uVar1 = 0x68;
  }
  else {
    uVar1 = 0;
  }
  uStack_44 = 0x20;
  iVar2 = FUN_0c6f9e94(uVar1);
  iVar3 = FUN_0c6f912c(param_4,iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_0c6fa5bc(param_1,param_7,param_8,param_2,auStack_40);
    if ((((iVar3 == 0) && (iVar3 = FUN_0c6f9152(param_4,iVar2,auStack_40,uStack_44), iVar3 == 0)) &&
        (iVar3 = FUN_0c6f9152(param_4,iVar2,param_5,param_6), iVar3 == 0)) &&
       (iVar3 = FUN_0c6f9170(param_4,iVar2,param_9,&uStack_44), iVar3 == 0)) {
      *param_10 = uStack_44;
    }
  }
  if (iVar2 != 0) {
    FUN_0c6f9ea0(iVar2);
  }
  return iVar3;
}


