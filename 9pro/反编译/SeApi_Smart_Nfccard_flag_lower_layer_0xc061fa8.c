// SeApi_Smart_Nfccard_flag_lower_layer @ 0xc061fa8  (thumb)

undefined4 SeApi_Smart_Nfccard_flag_lower_layer(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  iVar2 = param_1 + -0x54;
  if (param_1 != 0) goto LAB_0c061fbe;
  uVar1 = 0x352;
  while( true ) {
    param_3 = (uint *)0x0;
    uVar4 = func_0x0c064b8a(0x2c5e2267,uVar1);
LAB_0c061fbe:
    if ((int)uVar4 != 0x54) break;
    uVar1 = 0x353;
  }
  switch((int)((ulonglong)uVar4 >> 0x20)) {
  case 0x901:
    *(short *)(*(int *)(iVar2 + 0x1c) + 2) = (short)param_3;
    break;
  case 0x902:
    uVar3 = (uint)*(ushort *)(*(int *)(iVar2 + 0x1c) + 2);
    goto code_r0x0c061ff0;
  case 0x903:
    *(uint *)(*(int *)(iVar2 + 0x1c) + 4) = *param_3;
    break;
  case 0x904:
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 4);
code_r0x0c061ff0:
    *param_3 = uVar3;
    break;
  case 0x905:
    *param_3 = 0;
    return 0;
  case 0x906:
    break;
  default:
    return 0xffffffe7;
  }
  return 0;
}


