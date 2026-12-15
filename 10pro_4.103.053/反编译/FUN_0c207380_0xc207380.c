// FUN_0c207380 @ 0xc207380  (thumb)

undefined4 FUN_0c207380(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 != '\x04') {
    iVar1 = FUN_0c208090(param_1,param_2,param_3 + 1,*param_3,param_4);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9bf8,iVar1);
      uVar2 = FUN_0c207dec(param_1,param_4,iVar1);
      FUN_0ca57f88(iVar1);
    }
    return uVar2;
  }
  return 0;
}


