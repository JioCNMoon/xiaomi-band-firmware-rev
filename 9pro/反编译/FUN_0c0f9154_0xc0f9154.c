//  @ 0xc0f9154  (thumb)

void FUN_0c0f9154(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r8;
  
  uVar1 = FUN_0c0f78f8(*(undefined4 *)(param_1 + 0x34),param_2,*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 4));
  if (param_3 == 0) goto LAB_0c0f9196;
  unaff_r8 = *(undefined4 *)(param_1 + 0x34);
  if (3 < param_3 - 0x122U) goto LAB_0c0f919e;
  alipay_log_ext(param_1,0);
  uVar2 = func_0x0c100dfc(*(undefined4 *)(param_1 + 0x34),0x2c654e8e,
                          **(undefined4 **)(param_1 + 0x3c));
  do {
    func_0x0c100dfc(unaff_r8,0x2c64a939,uVar1,uVar2);
LAB_0c0f9196:
    FUN_0c0f896c(*(undefined4 *)(param_1 + 0x34),3);
LAB_0c0f919e:
    uVar2 = FUN_0c0f793c(param_1,param_3);
  } while( true );
}


