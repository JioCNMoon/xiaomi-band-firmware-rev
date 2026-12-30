// FUN_0c72bdfc @ 0xc72bdfc  (thumb)

undefined4 * FUN_0c72bdfc(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c72a26c(0,0x2cd9f2c8);
  FUN_0c72a26c(0,0x2cd9f2d8);
  FUN_0c780c98(uRam2013bd9c);
  iVar4 = iRam2013bda0;
  if (iRam2013bda0 == 0) {
    iVar4 = 0;
  }
  else {
    do {
      if (((*(ushort *)(iVar4 + 0xc) == param_1) && (param_2 == *(byte *)(iVar4 + 0xe))) &&
         ((param_2 == 0 ||
          (iVar1 = FUN_0c130b48(param_3,*(undefined4 *)(iVar4 + 4),param_2), iVar1 == 0)))) {
        FUN_0c780ca8(uRam2013bd9c);
        FUN_0c72a308(0,0x2cd9f2d8);
        puVar2 = (undefined4 *)0x0;
        goto LAB_0c72beae;
      }
      iVar4 = *(int *)(iVar4 + -8);
    } while (iVar4 != 0);
  }
  FUN_0c780ca8(uRam2013bd9c);
  FUN_0c72a308(iVar4,0x2cd9f2d8);
  puVar2 = (undefined4 *)FUN_0c72ac14(0x10);
  uVar3 = app_ctrl_center_reset_default_order(0);
  *(short *)(puVar2 + 3) = (short)param_1;
  *puVar2 = uVar3;
  *(char *)((int)puVar2 + 0xe) = (char)param_2;
  *(undefined1 *)((int)puVar2 + 0xf) = 0;
  if (param_2 == 0) {
    puVar2[1] = 0;
  }
  else {
    uVar3 = ctrl_data_init(param_2);
    puVar2[1] = uVar3;
    func_0x0c4c8db0(uVar3,param_3,param_2);
  }
  uVar3 = uRam2013bd9c;
  puVar2[2] = param_4;
  FUN_0c780c98(uVar3);
  FUN_0c72ac34(0x2013bda0,puVar2);
  FUN_0c780ca8(uRam2013bd9c);
LAB_0c72beae:
  FUN_0c72a308(0,0x2cd9f2c8);
  return puVar2;
}


