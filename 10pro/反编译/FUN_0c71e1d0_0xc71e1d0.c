// FUN_0c71e1d0 @ 0xc71e1d0  (thumb)

undefined4 FUN_0c71e1d0(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r6;
  uint uVar3;
  undefined4 unaff_r9;
  int iVar4;
  
  iVar2 = param_3 * -0x55555555;
  uVar3 = param_3 / 0x60;
  if (0x5f < param_3) {
    iVar4 = 0x20139118;
    do {
      puVar1 = (undefined4 *)hidd_receive_report_cb(0x68,param_2,param_3,iVar2);
      if (puVar1 == (undefined4 *)0x0) {
        return 4;
      }
      func_0x0c4c8db0(puVar1 + 2,iVar4,0x60);
      param_2 = *(int *)(iVar4 + 8) - 0x10;
      if (param_2 < 5) {
        param_3 = unaff_r6 + param_2 * 8;
      }
      else {
        iVar2 = FUN_0c714708(0x2cc25a20);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc25af0,param_2,5);
        }
        param_2 = 0;
        param_3 = 0x201390f0;
      }
      param_1 = param_1 + 1;
      *puVar1 = *(undefined4 *)(unaff_r6 + param_2 * 8);
      puVar1[1] = param_3;
      iVar2 = *(int *)(unaff_r6 + param_2 * 8);
      *(undefined4 **)(iVar2 + 4) = puVar1;
      iVar4 = iVar4 + 0x60;
      *(undefined4 **)(unaff_r6 + param_2 * 8) = puVar1;
    } while (param_1 < (int)uVar3);
  }
  return unaff_r9;
}


