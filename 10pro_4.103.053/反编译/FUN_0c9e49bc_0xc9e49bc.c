// FUN_0c9e49bc @ 0xc9e49bc  (thumb)

undefined4 FUN_0c9e49bc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0xff)) {
    iVar2 = param_1 + param_2 * 0x10;
    uVar1 = *(uint *)(iVar2 + 4);
    *(uint *)(iVar2 + 4) = uVar1 & 0xffff3fff;
    switch(param_3) {
    case 0:
      uVar1 = uVar1 & 0xffff07ff;
      break;
    case 1:
      uVar1 = uVar1 & 0xffff07ff | 0x800;
      break;
    case 2:
      uVar1 = uVar1 & 0xffff07ff | 0x1000;
      break;
    case 3:
    case 4:
      uVar1 = uVar1 & 0xffff3fff | 0x4000;
      break;
    default:
      goto LAB_0c9e4a2e;
    }
    *(uint *)(param_1 + (short)param_2 * 0x10 + 4) = uVar1 & 0xff007f00 | param_2 | 0x10000;
    FUN_0c9e4cd0();
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf61d8,0xaa,0,param_4,param_4);
LAB_0c9e4a2e:
  FUN_0ca4ef40(0xb04,0,0x2ccf6204,0x2ce24b1c);
  return 0xffffffff;
}


