// FUN_0c3eb9d0 @ 0xc3eb9d0  (thumb)

void FUN_0c3eb9d0(float param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_40;
  
  uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x30);
  uVar1 = FUN_0c4ad30c();
  uVar2 = FUN_0c4ad30c(uVar3);
  uVar5 = (uint)(0.0 < param_1) * (int)param_1 & 0xff;
  iVar4 = 0xff - uVar5;
  uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 8);
  uStack_40 = CONCAT31(CONCAT12(uStack_40._3_1_,
                                CONCAT11((char)(((uVar1 >> 0x10 & 0xff) * uVar5 +
                                                 iVar4 * ((uVar2 << 8) >> 0x18) + 0x80) * 0x10102 >>
                                               0x18),
                                         (char)(((uVar1 >> 8 & 0xff) * uVar5 +
                                                 iVar4 * ((uVar2 << 0x10) >> 0x18) + 0x80) * 0x10102
                                               >> 0x18))),
                       (char)(((uVar1 & 0xff) * uVar5 + iVar4 * (uVar2 & 0xff) + 0x80) * 0x8081 >>
                             0x17));
  func_0x0c5964d0(uVar3,uStack_40,0);
  uVar1 = FUN_0c4ad338(uStack_40);
  (*(code *)0x2c578d)(uVar3,uVar1 >> 0x18,0);
  return;
}


