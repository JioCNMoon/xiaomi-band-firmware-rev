// FUN_0c41eb6c @ 0xc41eb6c  (thumb)

int FUN_0c41eb6c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c064ea8(param_3,0x2c65c1cc);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    FUN_0c06b6bc(iVar1,0,2);
    iVar2 = num_headers(iVar1);
    if (iVar2 == -1) {
      FUN_0c06a1e0(iVar1);
      iVar4 = 0;
    }
    else {
      FUN_0c06b6bc(iVar1,0);
      iVar4 = FUN_0c14da68(param_1,iVar2 + 1);
      iVar3 = FUN_0c069f18(iVar4,1,iVar2,iVar1);
      if (iVar2 != iVar3) {
        FUN_0c064b8a(0x2c76a979,0x26,0);
      }
      *(undefined1 *)(iVar4 + iVar2) = 0;
      FUN_0c06a1e0(iVar1);
      *param_2 = iVar2;
    }
  }
  return iVar4;
}


