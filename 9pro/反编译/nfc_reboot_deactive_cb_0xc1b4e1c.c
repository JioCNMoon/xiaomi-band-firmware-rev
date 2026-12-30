// nfc_reboot_deactive_cb @ 0xc1b4e1c  (thumb)

int nfc_reboot_deactive_cb(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_28 [7];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != -1) {
    uStack_21 = 0;
    iVar1 = *(int *)(param_1[1] + 0x2c);
    if ((*(byte *)(iVar1 + 2) & 0x3f) == 3) {
      if (*(char *)(iVar1 + 6) == '\x10') {
        iVar4 = (uint)*(byte *)(iVar1 + 7) + (uint)*(byte *)(iVar1 + 8) * 0x100;
        puVar3 = auStack_28 + -(iVar4 + 8U & 0xfffffff8);
        func_0x0c4349f0(puVar3,iVar1 + 9,iVar4);
        puVar3[iVar4] = 0;
        iVar1 = func_0x0c434c78(puVar3,0x2c67b84d);
        if (iVar1 == 0) {
          uStack_20 = 0xd002c;
          uStack_1c = 1;
          if (param_1[5] < 0) {
            iVar1 = get_audbits_by_samplebits(0x2c67c6f8);
            param_1[5] = iVar1;
          }
          FUN_0c187aaa(0x2c67c6f8,param_1[5],&uStack_20);
        }
      }
      else {
        uStack_21 = 4;
      }
    }
    piVar2 = (int *)FUN_0c1b15ec();
    piVar2[4] = param_1[4];
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_21,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c1b1cdc(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


