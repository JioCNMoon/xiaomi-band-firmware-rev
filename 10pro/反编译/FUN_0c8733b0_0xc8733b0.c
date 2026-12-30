// FUN_0c8733b0 @ 0xc8733b0  (thumb)

void FUN_0c8733b0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_38;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x30);
  uVar1 = FUN_0c971878();
  uVar2 = FUN_0c971878(uVar3);
  param_2 = param_2 & 0xff;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14);
  iVar4 = 0xff - param_2;
  uStack_38 = CONCAT31(CONCAT21(CONCAT11(uStack_38._3_1_,
                                         (char)((param_2 * (uVar1 >> 0x10 & 0xff) +
                                                 iVar4 * ((uVar2 << 8) >> 0x18) + 0x80) * 0x10102 >>
                                               0x18)),
                                (char)((param_2 * (uVar1 >> 8 & 0xff) +
                                        iVar4 * ((uVar2 << 0x10) >> 0x18) + 0x80) * 0x10102 >> 0x18)
                               ),
                       (char)((param_2 * (uVar1 & 0xff) + iVar4 * (uVar2 & 0xff) + 0x80) * 0x8081 >>
                             0x17));
  func_0x0c4c8cb8(uVar3,uStack_38,0);
  uVar1 = FUN_0c9718a4(uStack_38);
  func_0x0c4c83f8(uVar3,uVar1 >> 0x18,0);
  return;
}


