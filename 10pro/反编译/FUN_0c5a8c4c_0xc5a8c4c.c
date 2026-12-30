// FUN_0c5a8c4c @ 0xc5a8c4c  (thumb)

void FUN_0c5a8c4c(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r7;
  
  iVar2 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x66;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
  func_0x0c4c8a70(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c8420(*(undefined4 *)(*unaff_r5 + 4),0x130);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 4),uRam2011f9c4);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 4),2);
  iVar2 = *unaff_r5;
  uVar1 = FUN_0c408514();
  *(undefined4 *)(iVar2 + 8) = uVar1;
  FUN_0c408560(*(undefined4 *)(*unaff_r5 + 8));
  FUN_0c408ce0(*(undefined4 *)(*unaff_r5 + 8),1);
  FUN_0c408ca0(*(undefined4 *)(*unaff_r5 + 8),1);
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + 8));
  func_0x0c4c83f0(uVar1,&UNK_0c668621,7);
  func_0x0c4c91b0(uVar1,4);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 8),2);
  uVar1 = uRam2011f9c0;
  FUN_0c130d20(6,0x2cbe6b48,0x2cb8d474,0x2cd3e148);
  iVar2 = FUN_0c59e700();
  switch(uVar1) {
  case 8:
    iVar2 = FUN_0c59e714();
    uVar1 = 0x2cbe6b78;
    break;
  case 9:
    uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + 8));
    if (*(char *)(iVar2 + 5) == '\x01') {
      FUN_0c130d20(6,0x2cbe6ba8,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c9288(uVar1,1);
    }
    else {
      FUN_0c130d20(6,0x2cbe6bc4,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c8518(uVar1,1);
    }
  default:
    iVar2 = 0;
    goto LAB_0c5a8d3a;
  case 10:
    iVar2 = FUN_0c59e740();
    uVar1 = 0x2cbe6be0;
    break;
  case 0xb:
    iVar2 = FUN_0c59e76c();
    uVar1 = 0x2cbe6c0c;
  }
  FUN_0c130d20(6,uVar1,0x2cbe6b6c,0x2cd3e148);
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + (iVar2 + 2) * 4));
  FUN_0c99f54c(uVar1,1);
LAB_0c5a8d3a:
  if ((*unaff_r5 != 0) && (*(int *)(*unaff_r5 + (iVar2 + 2) * 4) != 0)) {
    FUN_0c409234();
  }
  uRam2011f9bc = 1;
  uRam2011f9b8 = FUN_0c981450(0x50003,&UNK_0c668a79,0,uRam2011f9c0);
  return;
}


