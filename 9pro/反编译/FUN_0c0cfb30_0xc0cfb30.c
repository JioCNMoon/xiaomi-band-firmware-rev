// FUN_0c0cfb30 @ 0xc0cfb30  (thumb)

void FUN_0c0cfb30(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  
  switch(param_1) {
  case 1:
    param_2 = param_2 / 0x14;
    break;
  case 2:
    param_2 = param_2 / 10 + 5;
    break;
  case 3:
    param_2 = param_2 / 10 + 0xf;
    break;
  default:
    goto LAB_0c0cfbae;
  case 5:
    param_2 = (param_2 * 0x4b) / 100 + 0x19;
    break;
  case 7:
    uRam200b967c = 7;
    goto code_r0x0c0cfba2;
  case 8:
    uRam200b967c = 8;
    goto code_r0x0c0cfba2;
  case 9:
    uRam200b967c = 9;
code_r0x0c0cfba2:
    uRam200b9678 = uRam200ba2b4;
    FUN_0c06e7ec(2);
    goto LAB_0c0cfbae;
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c639c3d,*puVar1,param_2);
  if (uRam200ba2b4 != param_2) {
    uRam200b967c = (undefined1)param_1;
    uRam200b9678 = param_2;
    uRam200ba2b4 = param_2;
  }
LAB_0c0cfbae:
  return;
}


