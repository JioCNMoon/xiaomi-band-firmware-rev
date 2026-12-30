// FUN_0c499ca8 @ 0xc499ca8  (thumb)

void FUN_0c499ca8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uRam20112660 = FUN_0c9e5158(2,0xf,&UNK_0c559e19,0);
  FUN_0c130d20(4,0x2cbaae84,0x2cbaaf30,0x2cd24ae4);
  if ((param_2 != 0) && (param_1 != 0)) {
    last_boot_time(&uStack_50,1);
    uRam20112690 = uStack_50;
    uRam20112694 = uStack_4c;
    uRam20112698 = uStack_48;
    uRam2011269c = uStack_44;
    uRam201126a0 = uStack_40;
    uRam201126a4 = uStack_3c;
    uRam201126a8 = uStack_38;
    uRam201126ac = uStack_34;
    uRam201126b0 = uStack_30;
    uRam201126b4 = uStack_2c;
    uRam201126b8 = uStack_28;
    last_boot_time(&uStack_50,2);
    uRam20112658 = 0x20112664;
    uRam20112654 = 0x20112690;
    uRam20112664 = uStack_50;
    uRam20112668 = uStack_4c;
    uRam2011266c = uStack_48;
    uRam20112670 = uStack_44;
    uRam20112674 = uStack_40;
    uRam20112678 = uStack_3c;
    uRam2011267c = uStack_38;
    uRam20112680 = uStack_34;
    uRam20112684 = uStack_30;
    uRam20112688 = uStack_2c;
    uRam2011268c = uStack_28;
    FUN_0c9dcf60(0x20112650);
    uRam20112638 = FUN_0c125c38(0x2cb96348);
    uRam2011263c = FUN_0c125c38(0x2cbab0c4);
    uRam200d2b94 = uRam20112638;
    uRam200d2b98 = FUN_0c125c38(0x2cbab014);
    uRam200d2bb0 = uRam2011263c;
    uRam200d2bb4 = FUN_0c125c38(0x2cbab014);
    FUN_0c499770();
    iRam20112648 = param_2;
    uVar1 = FUN_0c125c38(0x2cb96348);
    uRam2011264c = FUN_0c9a7260(param_2,uVar1,1,0,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
    FUN_0c40a9a4(uRam2011264c,uStack_1c);
    FUN_0c499a08(iRam20112648);
    uRam2011265c = FUN_0c9e5158(2,0x40,&UNK_0c559f11,0);
    uRam20112644 = FUN_0c9e5048(0x2cdc3088,&UNK_0c559eb1,0);
  }
  return;
}


