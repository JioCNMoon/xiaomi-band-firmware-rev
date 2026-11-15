//  @ 0xc20edf0  (thumb)

void FUN_0c20edf0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4349c0(param_1,0,0x28);
  switch(param_2) {
  case 0:
    param_1[2] = 0x2c6976f4;
    param_1[3] = 0x2c6976f4;
    uVar1 = func_0x0c0645e0(0x2c697724);
    param_1[4] = uVar1;
    uVar1 = func_0x0c0645e0(0x2c69773a);
    param_1[5] = uVar1;
    uVar1 = func_0x0c0645e0(0x2c697751);
    param_1[6] = uVar1;
    func_0x0c2ea340(&uStack_18,8);
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[9] = &UNK_0c296c3d;
    return;
  case 1:
    param_1[2] = 0x2c697768;
    param_1[3] = 0x2c697768;
    uVar1 = func_0x0c0645e0(0x2c697795);
    uVar2 = 4;
    param_1[6] = uVar1;
    goto code_r0x0c20ee5c;
  case 2:
    param_1[2] = 0x2c6977a3;
    param_1[3] = 0x2c6977a3;
    uVar1 = func_0x0c0645e0(0x2c6977d1);
    param_1[4] = uVar1;
    uVar1 = func_0x0c0645e0(0x2c6977e8);
    param_1[5] = uVar1;
    uVar1 = func_0x0c0645e0(0x2c697800);
    uVar2 = 5;
    param_1[6] = uVar1;
    goto code_r0x0c20ee5c;
  case 3:
    uVar1 = 0x2c697845;
    param_1[2] = 0x2c697813;
    param_1[3] = 0x2c697813;
    break;
  case 4:
    uVar1 = 0x2c697889;
    param_1[2] = 0x2c697858;
    param_1[3] = 0x2c697858;
    break;
  case 5:
    uVar1 = 0x2c6978c8;
    param_1[2] = 0x2c697899;
    param_1[3] = 0x2c697899;
    break;
  case 6:
    uVar1 = 0x2c697908;
    param_1[2] = 0x2c6978d9;
    param_1[3] = 0x2c6978d9;
    break;
  case 7:
    param_1[2] = 0x2c697921;
    param_1[3] = 0x2c697921;
    uVar1 = func_0x0c0645e0(0x2c697950);
    param_1[4] = uVar1;
    uVar1 = func_0x0c0645e0(0x2c697968);
    param_1[5] = uVar1;
    uVar1 = func_0x0c0645e0(0x2c697981);
    uVar2 = 6;
    param_1[6] = uVar1;
code_r0x0c20ee5c:
    func_0x0c2ea340(&uStack_18,uVar2);
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
  default:
    goto LAB_0c20ee44;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  param_1[6] = uVar1;
LAB_0c20ee44:
  return;
}


