// FUN_0c74ad4c @ 0xc74ad4c  (thumb)

undefined4 FUN_0c74ad4c(char *param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uStack_30 = uRam2cd9fe10;
  uStack_2c = uRam2cd9fe14;
  uStack_28 = uRam2cd9fe18;
  uStack_24 = uRam2cd9fe1c;
  uStack_20 = uRam2cd9fe20;
  uStack_1c = (undefined1)uRam2cd9fe24;
  FUN_0c72a26c(0x18,0x2cd9fc18);
  uVar3 = FUN_0c74a684(*(undefined4 *)(param_2 + 4),*(undefined2 *)(param_2 + 8),0,0,param_1);
  uVar1 = *(ushort *)(param_2 + 0xc);
  if ((uVar1 == 0) || (uVar1 <= *(ushort *)(param_2 + 10))) {
    uVar4 = 0xf;
    cVar2 = uStack_30._1_1_ + -6;
    uStack_30._0_2_ = CONCAT11(cVar2,(undefined1)uStack_30);
    uStack_28 = CONCAT13(uStack_28._3_1_ + -6,(undefined3)uStack_28);
  }
  else {
    uStack_20 = CONCAT22(uStack_20._2_2_,
                         (ushort)((*(ushort *)(param_2 + 10) & 0xff) << 8) |
                         *(ushort *)(param_2 + 10) >> 8);
    uStack_20 = CONCAT13((char)(uVar1 >> 8),(undefined3)uStack_20);
    uStack_1c = (undefined1)uVar1;
    uVar4 = 0x15;
  }
  FUN_0c748244(uVar3,4,0,uVar4,&uStack_30);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0c748518(uVar3,6);
  }
  FUN_0c748518(uVar3,9);
  uVar3 = FUN_0c748648(uVar3);
  *(undefined4 *)(param_2 + 4) = uVar3;
  FUN_0c72a308(0x18,0x2cd9fc18);
  return 1;
}


