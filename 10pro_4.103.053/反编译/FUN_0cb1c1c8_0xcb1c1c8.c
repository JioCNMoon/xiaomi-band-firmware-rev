// FUN_0cb1c1c8 @ 0xcb1c1c8  (thumb)

undefined4 FUN_0cb1c1c8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  uVar12 = FUN_0cb2a3a0();
  uVar11 = uRam2cd120d4;
  uVar10 = uRam2cd120d0;
  uVar9 = uRam2cd120c4;
  uVar8 = uRam2cd120c0;
  uVar7 = uRam2cd120b8;
  uVar6 = uRam2cd120b4;
  uVar5 = uRam2cd120ac;
  uVar4 = uRam2cd120a8;
  uVar2 = uRam2cd1209c;
  uVar1 = uRam2cd12090;
  uVar13 = uRam2cd1208c;
  switch(uVar12) {
  case 0:
    *param_1 = uRam2cd12088;
    param_1[1] = uVar13;
    param_1[2] = uVar1;
    *(undefined1 *)(param_1 + 3) = uRam2cd12094;
    uVar13 = 0;
    break;
  case 1:
    *param_1 = uRam2cd12098;
    param_1[1] = uVar2;
    uVar3 = uRam2cd120a2;
    *(undefined2 *)(param_1 + 2) = uRam2cd120a0;
    *(undefined1 *)((int)param_1 + 10) = uVar3;
    uVar13 = 0;
    break;
  case 2:
    *param_1 = uRam2cd120a4;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    uVar13 = 0;
    break;
  case 3:
    *param_1 = uRam2cd120b0;
    param_1[1] = uVar6;
    param_1[2] = uVar7;
    uVar13 = 0;
    break;
  case 4:
    *param_1 = uRam2cd120bc;
    param_1[1] = uVar8;
    param_1[2] = uVar9;
    *(undefined1 *)(param_1 + 3) = uRam2cd120c8;
    uVar13 = 0;
    break;
  case 5:
    *param_1 = uRam2cd120cc;
    param_1[1] = uVar10;
    param_1[2] = uVar11;
    *(undefined1 *)(param_1 + 3) = uRam2cd120d8;
    uVar13 = 0;
    break;
  default:
    FUN_0cb2a138(0x2cd120e8,0x2cd11cc8,0x2cd120dc,0x2ce929a8,0x3e);
    uVar13 = 0x13;
  }
  return uVar13;
}


