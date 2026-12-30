// FUN_0c47d30c @ 0xc47d30c  (thumb)

void FUN_0c47d30c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(6,0x2c79c855,param_3,param_4,param_4);
    cVar5 = '\b';
  }
  else {
    FUN_0c06b0e8(6,0x2c79c835,param_3,param_4,param_4);
    cVar5 = cRam200b5aa0;
    if (cRam200b5aa0 != '\0') {
      iVar1 = FUN_0c05e698(1,0xef,0x10);
      iVar2 = FUN_0c05e698(1,0xf7,0);
      iVar3 = FUN_0c05e698(1,0xef,0);
      iVar4 = FUN_0c05e698(1,0xf7,0);
      iVar4 = iVar4 + iVar1 + iVar2 + iVar3;
      goto LAB_0c47d350;
    }
  }
  iVar4 = FUN_0c05e698(1,0xf7,cVar5);
LAB_0c47d350:
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c79c874,iVar4);
  }
  return;
}


