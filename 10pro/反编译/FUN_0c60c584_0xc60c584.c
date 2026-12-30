// FUN_0c60c584 @ 0xc60c584  (thumb)

void FUN_0c60c584(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_1[3];
  param_1[2] = param_2 + param_1[2];
  FUN_0c609ddc(uVar1,*param_1);
  if ((undefined4 *)*param_1 != param_1 + 4) {
    FUN_0c60921c(uVar1,0xffffffff,0xfffffffd);
    FUN_0c6090bc(uVar1,0xfffffffd);
  }
  return;
}


