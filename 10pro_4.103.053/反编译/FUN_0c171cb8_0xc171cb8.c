// FUN_0c171cb8 @ 0xc171cb8  (thumb)

bool FUN_0c171cb8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbe01c0,0x152,0x2cd86550,0x2cbe01f8);
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_2);
    pcVar3 = (code *)param_1[7];
    uVar2 = FUN_0c171ddc(iVar1);
    (*pcVar3)(uVar2,param_2);
    FUN_0c171ea0(iVar1);
  }
  return iVar1 != 0;
}


