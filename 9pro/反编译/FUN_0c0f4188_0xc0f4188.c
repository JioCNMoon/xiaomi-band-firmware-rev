// FUN_0c0f4188 @ 0xc0f4188  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f4188(undefined4 param_1,int param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int in_stack_000000e0;
  
  *(char *)(param_4 + unaff_r5) = (char)param_2;
  uRam00000021 = 0xb;
                    /* WARNING: Read-only address (ram,0x0c0f4552) is written */
  _UNK_0c0f4552 = 0xb;
  uRam0000001f = param_3;
  *(undefined2 *)(in_stack_000000e0 + 0x18) = 0xb;
  *(short *)(unaff_r7 + 0x18) = (short)unaff_r5;
  *(short *)(param_2 + 0x11b) = (short)param_2 + 0xf6;
  if (unaff_r5 == 3) {
    FUN_0c06b0e8(6,0x2c64836f,0x2c7439c5,0x2c649b3b,in_stack_000000e0,&UNK_0c0f453c);
    *(undefined4 *)(unaff_r7 + 0x130) = 0;
    *(undefined2 *)(unaff_r7 + 0x134) = 0;
    iVar1 = FUN_0c06674e(0x200bb208,unaff_r7 + 0x130,6);
    if (iVar1 != 0) {
      uRam200baf78 = 1;
      if (*_alipay_index_18_key == 0) {
        FUN_0c06b0e8();
      }
      else if (*_FUN_0c0f446c != 0) {
        (**(code **)(*_alipay_index_18_key + 0x10))(*_FUN_0c0f446c,0x200bb208,uRam200bb20e);
      }
    }
  }
  else if (unaff_r5 == 4) {
    FUN_0c06b0e8(6,0x2c648392,0x2c7439c5,0x2c649b3b,in_stack_000000e0,&UNK_0c0f453c);
    iVar1 = FUN_0c0f2a34(6,*(undefined2 **)(param_2 + 0x109) + 1,**(undefined2 **)(param_2 + 0x109),
                         &UNK_0c16b139,0);
    if (iVar1 != 0) {
      nfc_data_init(0x12,0);
    }
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


