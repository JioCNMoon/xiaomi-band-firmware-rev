// FUN_0c040c40 @ 0xc040c40  (thumb)

int FUN_0c040c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar4 = *(int *)(iVar3 + 0x1c);
  iVar3 = iVar3 + 4;
  iVar1 = ftp_entry_path(iVar3);
  if (-1 < iVar1) {
    pcVar2 = *(code **)(iVar4 + 8);
    if (pcVar2 == (code *)0x0) {
      iVar1 = -0x19;
    }
    else {
      iVar1 = (*pcVar2)(iVar4,param_2,param_3);
    }
    FUN_0c069e8c(iVar3);
  }
  return iVar1;
}


