// Read_Authenticated_Payload_Timeout @ 0xc395954  (thumb)

void Read_Authenticated_Payload_Timeout(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_180;
  undefined1 auStack_17c [20];
  undefined4 auStack_168 [85];
  
  FUN_0c130d20(6,0x2cb76a88,0x2cb767a4);
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0x120310;
  uStack_180 = 0;
  FUN_0c70fcec(&uStack_180,0x2cd9a76c,auStack_168);
  iVar1 = FUN_0c689664(uStack_180);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb76a9c,0x2cb767a4);
  }
  else {
    FUN_0c70f540(auStack_17c,iVar1,uStack_180);
    iVar2 = FUN_0c70fc74(auStack_17c,0x2cd9a76c,auStack_168);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb76ab0,0x2cb767a4,uStack_180);
      FUN_0c688860(iVar1);
      return;
    }
    FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),10,iVar1,uStack_180,0,0);
    FUN_0c688860(iVar1);
  }
  return;
}


