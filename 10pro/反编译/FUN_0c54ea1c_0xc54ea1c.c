// FUN_0c54ea1c @ 0xc54ea1c  (thumb)

void FUN_0c54ea1c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0x12) {
    if (param_2 == 0x15) {
      FUN_0c130d20(6,0x2cbd263c,0x2cbce5d8,0x2cd35b28,cRam2011a321);
      FUN_0c549568(0);
      if (cRam2011a321 == '\0') {
        FUN_0c7a0608(&UNK_0c60a335);
        if (iRam2011a324 == 0) {
          iRam2011a324 = FUN_0c981450(0x210002,&UNK_0c60e8b9,0);
        }
      }
    }
    return;
  }
  uRam200da36c = FUN_0c544f4c();
  uRam2011a323 = 1;
  uVar1 = FUN_0c3fb858();
  uRam2011a322 = (undefined1)uVar1;
  FUN_0c130d20(6,0x2cbd2678,0x2cbd229c,0x2cd35b28,uVar1,uRam2011a323);
  FUN_0c549eac();
  FUN_0c54e778();
  return;
}


