// FUN_0c4cfa8c @ 0xc4cfa8c  (thumb)

uint FUN_0c4cfa8c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4cd4ac();
  if (uVar1 != 0) {
    if (param_2 == 0) {
      iVar2 = uVar1 + 0x330;
      FUN_0c4c72f4(iVar2,3);
      if (*(int *)(uVar1 + 0x358) != 0) {
        FUN_0c0e0aa0();
        *(undefined4 *)(uVar1 + 0x358) = 0;
      }
      if (*(int *)(uVar1 + 0x35c) != 0) {
        FUN_0c0e0aa0();
        *(undefined4 *)(uVar1 + 0x35c) = 0;
      }
      if (*(int *)(uVar1 + 0x360) != 0) {
        FUN_0c0e0aa0();
        *(undefined4 *)(uVar1 + 0x360) = 0;
      }
      if (*(int *)(uVar1 + 0x364) != 0) {
        FUN_0c0e0aa0();
        *(undefined4 *)(uVar1 + 0x364) = 0;
      }
      FUN_0c4c7314(iVar2,1);
      FUN_0c4c72bc(iVar2);
      FUN_0c4c7188(iVar2,0);
      uVar1 = FUN_0c4ca1c8(0x2c7b351c);
      if (2 < uVar1) {
        uVar1 = FUN_0c06aeb8(6,0x2c7b3550);
        return uVar1;
      }
    }
    else if (param_2 < 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b3570);
      }
      FUN_0c0e9454(0x2c7afab4);
      FUN_0c0e9454(0x2c7b1384);
      FUN_0c0e9454(0x2c7b1398);
      uVar1 = weatherCurrentDressIndex(0x2c75a10d,0x2c7b13a8);
      if (uVar1 != 0) {
        FUN_0c06b0e8(3,0x2c641a63,0x2c640109,0x2c645e9b,0x2c7b13a8);
        uVar1 = 2;
      }
      return uVar1;
    }
  }
  return uVar1;
}


