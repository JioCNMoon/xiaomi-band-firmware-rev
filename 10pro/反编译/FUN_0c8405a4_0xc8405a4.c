// FUN_0c8405a4 @ 0xc8405a4  (thumb)

undefined4 FUN_0c8405a4(ushort *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_40 [36];
  
  uVar4 = (uint)*param_1;
  if (1 < ((int)uVar4 >> 0xc) - 4U) {
    func_0x0c4c8980(auStack_40,0,0x20);
    switch((int)uVar4 >> 0xc) {
    case 1:
      FUN_0c12a8bc(auStack_40,0x20,0x2cbbd668,*(undefined4 *)(param_1 + 2));
      uVar4 = (uint)*param_1;
      break;
    case 2:
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 2));
      FUN_0c12a8bc(auStack_40,0x20,0x2cca30cc);
      uVar4 = (uint)*param_1;
      break;
    case 3:
      uVar3 = 0x2cb96a90;
      if ((char)param_1[2] != '\0') {
        uVar3 = 0x2cbab0a0;
      }
      FUN_0c12a8bc(auStack_40,0x20,0x2cb417c4,uVar3);
      uVar4 = (uint)*param_1;
    }
    *param_1 = (ushort)((uVar4 << 0x14) >> 0x14) | 0x5000;
    iVar1 = func_0x0c4c85b0(auStack_40);
    puVar2 = (undefined4 *)report_screen_on_count_power_event(iVar1 + 5);
    *puVar2 = 1;
    func_0x0c4c8db0(puVar2 + 1,auStack_40,iVar1 + 1);
    *(undefined4 **)(param_1 + 2) = puVar2;
  }
  return 1;
}


