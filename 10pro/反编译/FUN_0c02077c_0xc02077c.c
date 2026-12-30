// FUN_0c02077c @ 0xc02077c  (thumb)

undefined4
FUN_0c02077c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 2;
  }
  else {
    if (*(char *)(param_1 + 0x1d) != param_5) {
      *(char *)(param_1 + 0x1d) = param_5;
      iVar2 = param_1;
      uVar1 = param_3;
      uVar3 = param_4;
      if (param_5 == '\x01') {
        *(undefined4 *)(param_1 + 0x30) = param_3;
        *(undefined4 *)(param_1 + 0x34) = param_4;
        FUN_0c01b724(*(undefined4 *)(param_1 + 8));
        FUN_0c020a1a(*(undefined4 *)(*(int *)(param_1 + 8) + 0x228));
        FUN_0c020a1a(*(undefined4 *)(*(int *)(param_1 + 8) + 0x22c));
        FUN_0c020a1a(*(undefined4 *)(*(int *)(param_1 + 8) + 0x230));
      }
      uVar1 = func_0x0c029344(param_3,param_4,1000,0,iVar2,param_2,uVar1,uVar3);
      func_0x0c0295c4(4,0x200a1abd,0x200a2801,(int)cRam2cd5489c,0x200a1abd,param_5,uVar1);
    }
    uVar1 = 0;
  }
  return uVar1;
}


