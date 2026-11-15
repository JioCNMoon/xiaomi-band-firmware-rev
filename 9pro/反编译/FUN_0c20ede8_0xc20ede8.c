//  @ 0xc20ede8  (thumb)

void FUN_0c20ede8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4349c0(0xc,0,0x28);
  switch(param_2) {
  case 0:
    uRam00000014 = 0x2c6976f4;
    uRam00000018 = 0x2c6976f4;
    uRam0000001c = func_0x0c0645e0(0x2c697724);
    uRam00000020 = func_0x0c0645e0(0x2c69773a);
    uRam00000024 = func_0x0c0645e0(0x2c697751);
    func_0x0c2ea340(&uStack_18,8);
    puRam00000030 = &UNK_0c296c3d;
    uRam0000000c = uStack_18;
    uRam00000010 = uStack_14;
    return;
  case 1:
    uRam00000014 = 0x2c697768;
    uRam00000018 = 0x2c697768;
    uRam00000024 = func_0x0c0645e0(0x2c697795);
    uVar1 = 4;
    goto code_r0x0c20ee5c;
  case 2:
    uRam00000014 = 0x2c6977a3;
    uRam00000018 = 0x2c6977a3;
    uRam0000001c = func_0x0c0645e0(0x2c6977d1);
    uRam00000020 = func_0x0c0645e0(0x2c6977e8);
    uRam00000024 = func_0x0c0645e0(0x2c697800);
    uVar1 = 5;
    goto code_r0x0c20ee5c;
  case 3:
    uVar1 = 0x2c697845;
    uRam00000014 = 0x2c697813;
    uRam00000018 = 0x2c697813;
    break;
  case 4:
    uVar1 = 0x2c697889;
    uRam00000014 = 0x2c697858;
    uRam00000018 = 0x2c697858;
    break;
  case 5:
    uVar1 = 0x2c6978c8;
    uRam00000014 = 0x2c697899;
    uRam00000018 = 0x2c697899;
    break;
  case 6:
    uVar1 = 0x2c697908;
    uRam00000014 = 0x2c6978d9;
    uRam00000018 = 0x2c6978d9;
    break;
  case 7:
    uRam00000014 = 0x2c697921;
    uRam00000018 = 0x2c697921;
    uRam0000001c = func_0x0c0645e0(0x2c697950);
    uRam00000020 = func_0x0c0645e0(0x2c697968);
    uRam00000024 = func_0x0c0645e0(0x2c697981);
    uVar1 = 6;
code_r0x0c20ee5c:
    func_0x0c2ea340(&uStack_18,uVar1);
    uRam0000000c = uStack_18;
    uRam00000010 = uStack_14;
  default:
    goto LAB_0c20ee44;
  }
  uRam00000024 = func_0x0c0645e0(uVar1);
LAB_0c20ee44:
  return;
}


