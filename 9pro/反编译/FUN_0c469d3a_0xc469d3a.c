// FUN_0c469d3a @ 0xc469d3a  (thumb)

int FUN_0c469d3a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = param_4;
  iVar1 = FUN_0c469cce();
  iVar2 = close_blockdriver(*param_4,*param_3);
  if (iVar2 != 0) {
    uVar4 = *param_3;
    uVar3 = *param_4;
    *param_3 = uVar3;
    *param_4 = uVar4;
    iVar2 = close_blockdriver(*param_3,*param_2,uVar3,uVar4,puVar5);
    if (iVar2 == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar4 = *param_2;
      uVar3 = *param_3;
      *param_2 = uVar3;
      *param_3 = uVar4;
      iVar2 = close_blockdriver(*param_2,*param_1,uVar3,uVar4,puVar5);
      if (iVar2 == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *param_1;
        iVar1 = iVar1 + 3;
        *param_1 = *param_2;
        *param_2 = uVar3;
      }
    }
  }
  return iVar1;
}


