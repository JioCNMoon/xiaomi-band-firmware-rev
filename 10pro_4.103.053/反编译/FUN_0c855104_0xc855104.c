// FUN_0c855104 @ 0xc855104  (thumb)

void FUN_0c855104(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (iRam201165fc == 0) {
    iRam201165fc = func_0x0c596910(0x5c);
  }
  iVar3 = iRam201165fc;
  *(undefined4 *)(iRam201165fc + 0x44) = param_2;
  uVar2 = FUN_0c8532c0();
  iVar1 = iRam201165fc;
  *(undefined4 *)(iVar3 + 0x40) = uVar2;
  *(undefined1 *)(iVar1 + 0x48) = 0;
  func_0x0c596378(iVar1,param_3 + 10);
  *(int *)(iRam201165fc + 0x4c) = param_3;
  FUN_0c854f60(param_2,param_3);
  iVar3 = *(int *)(iRam201165fc + 0x40);
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 0x24))(iVar3,0xc854ce1,param_2,0,param_4);
    (**(code **)(*(int *)(iRam201165fc + 0x40) + 0x28))
              (*(int *)(iRam201165fc + 0x40),&UNK_0c8551c1,param_2,0);
    *(undefined1 *)(iRam201165fc + 0x48) = 1;
  }
  return;
}


