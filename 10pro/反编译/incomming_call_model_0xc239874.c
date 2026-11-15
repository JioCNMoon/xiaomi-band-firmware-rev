// incomming_call_model @ 0xc239874  (FUN_0c3a2658)

undefined4 incomming_call_model(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 4);
  do {
    iVar1 = iVar3;
    if (iVar1 == 0) {
      if (param_4 == 0) {
        return 0;
      }
      uVar4 = 0;
LAB_0c239898:
      param_2[1] = 0;
      (**(code **)(*param_2 + 0xc))(param_2,param_3);
      (*pcRam200c9aec)(param_2);
      return uVar4;
    }
    if (iVar1 == param_1) {
      uVar4 = 1;
      *(int *)(iVar2 + 4) = param_2[1];
      goto LAB_0c239898;
    }
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  } while( true );
}


