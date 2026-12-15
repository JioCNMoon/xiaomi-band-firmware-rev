// app_file_upload_close_2 @ 0xc8527d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 app_file_upload_close_2(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2ccbcb64,0x2cdf5af4);
  iVar1 = FUN_0c852500();
  if (iVar1 == 0) {
    uVar4 = FUN_0ca4ef40(3,0,0x2ccbd12c,0x2ccbcb64,0x2cdf5af4);
  }
  else {
    iVar2 = (**(code **)(iVar1 + 0x20))(0);
    if (*(int *)(iVar2 + 0x30) != 0) {
      (**(code **)(iVar1 + 0x10))();
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        uVar4 = 0xffffffff;
      }
      else {
        *puVar3 = 0x3b0001;
        puVar3[1] = 0;
        puVar3[2] = 0;
        uVar4 = FUN_0c8f71f0();
        FUN_0ca57f88(puVar3);
      }
      return uVar4;
    }
    uVar4 = FUN_0ca4ef40(3,0,0x2ccbd14c,0x2ccbcb64,0x2cdf5af4);
  }
  return uVar4;
}


