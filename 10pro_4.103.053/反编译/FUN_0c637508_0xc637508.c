// FUN_0c637508 @ 0xc637508  (thumb)

void FUN_0c637508(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8dcc);
  uRam200d9b64 = 0;
  iVar1 = FUN_0c62edec();
  if (iVar1 == 7) {
    iVar1 = FUN_0c62ed84();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8dcc);
    }
    else {
      iVar2 = FUN_0c895d3c(uRam200d9b30);
      if (iRam200d9b34 == iVar2) {
        if (*(int *)(iVar1 + 0x120) < 1) {
          iVar1 = func_0x0c596490(uRam200d9b48,1);
          if (iVar1 == 0) {
            FUN_0ca4ef40(6,0,0x2cc50e44,0x2cc4e0d8,0x2cdc8dcc);
            func_0x0c596cf0(uRam200d9b50,1);
            func_0x0c596cf0(uRam200d9b5c,1);
            func_0x0c596cf0(uRam200d9b58,1);
            FUN_0ca4ef40(6,0,0x2cc50de0,0x2cc4e0d8,0x2cdc8d94);
            return;
          }
          func_0x0c596cf0(uRam200d9b50,1);
          func_0x0c596cf0(uRam200d9b5c,1);
          func_0x0c596cf0(uRam200d9b58,1);
          uVar3 = uRam200d9b58;
        }
        else {
          func_0x0c596cf0(uRam200d9b50);
          func_0x0c596cf0(uRam200d9b5c,1);
          func_0x0c596cf0(uRam200d9b58,1);
          uVar3 = uRam200d9b50;
        }
        (*(code *)0x1c029345)(uVar3,1);
        return;
      }
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc50e24,0x2cc4e0d8,0x2cdc8dcc);
  }
  return;
}


