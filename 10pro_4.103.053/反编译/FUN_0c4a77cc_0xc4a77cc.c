// FUN_0c4a77cc @ 0xc4a77cc  (thumb)

undefined4 FUN_0c4a77cc(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x31) {
    return 1;
  }
  if (param_1[0x2f] != param_1[0x30]) {
    pcVar2 = *(code **)(*param_1 + 0x18);
    if (pcVar2 == (code *)0xc4a75cd) {
      iVar1 = (**(code **)(*param_2 + 8))(param_2);
      if (iVar1 == 0x31) {
        FUN_0c4a7558(param_1,param_2);
      }
    }
    else {
      (*pcVar2)(param_1,param_2,0xc4a75cd,pcVar2,param_4);
    }
    (**(code **)(*param_2 + 0x20))(param_2,param_3);
  }
  return 0;
}


