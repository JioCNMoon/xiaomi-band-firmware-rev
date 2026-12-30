// FUN_0c44416c @ 0xc44416c  (thumb)

void FUN_0c44416c(undefined4 param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  iVar4 = func_0x0c4c8210();
  uVar5 = func_0x0c4c8ce8(param_1);
  iVar6 = func_0x0c4c8310(param_1);
  FUN_0c44571c(iVar6,param_1);
  iVar7 = FUN_0c445708();
  uVar2 = CONCAT44(uRam2010fe40._4_4_,(undefined4)uRam2010fe40);
  uVar3 = CONCAT44(uRam2010fe38._4_4_,(undefined4)uRam2010fe38);
  if (iVar7 != 0) goto LAB_0c4441a0;
  if (iVar4 == 4) {
    FUN_0c443eb0(uVar5,*(undefined1 *)(iVar6 + 0x14));
    return;
  }
  uVar2 = CONCAT44(uRam2010fe40._4_4_,(undefined4)uRam2010fe40);
  uVar3 = CONCAT44(uRam2010fe38._4_4_,(undefined4)uRam2010fe38);
  if (iVar4 != 5) goto LAB_0c4441a0;
  uVar1 = *(undefined1 *)(iVar6 + 0x14);
  uRam2010fe40 = FUN_0c131664();
  uRam2010fe38 = FUN_0c9e4aec();
  uVar2 = uRam2010fe40;
  uVar3 = uRam2010fe38;
  switch(uVar1) {
  case 0:
    iVar4 = FUN_0c9e065c();
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2cb96be8,0x2cb96bd0,0x2cd1ee14);
      FUN_0c443d2c(0x16,0x2d,uVar5);
    }
    else {
      FUN_0c130d20(6,0x2cb96c00,0x2cb96bd0,0x2cd1ee14);
      FUN_0c443d2c(0x16,0x46,uVar5);
    }
    break;
  case 1:
    iVar4 = (**(code **)(iRam200eb658 + 8))(0x28);
    if (iVar4 == 0) {
      FUN_0c442d14((undefined4)uRam2010fe38,uRam2010fe38._4_4_,(undefined4)uRam2010fe40,
                   uRam2010fe40._4_4_,5,0);
      FUN_0c443d2c(0x28,0,uVar5);
    }
    else {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_38 = 3;
LAB_0c444238:
      uStack_40 = 0x160030;
      (*pcRam200eb6e4)(auStack_44);
    }
    break;
  case 2:
    FUN_0c443d2c(0x16,0xd,uVar5);
    break;
  case 3:
    iVar4 = (**(code **)(iRam200eb658 + 8))(0x1a);
    if (iVar4 == 0) {
      FUN_0c442d14((undefined4)uRam2010fe38,uRam2010fe38._4_4_,(undefined4)uRam2010fe40,
                   uRam2010fe40._4_4_,7,0);
      FUN_0c443d2c(0x1a,0,uVar5);
      uVar2 = uRam2010fe40;
      uVar3 = uRam2010fe38;
    }
    else {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_40 = 0x160030;
      uStack_38 = 1;
      (*pcRam200eb6e4)(auStack_44);
      uVar2 = uRam2010fe40;
      uVar3 = uRam2010fe38;
    }
    goto LAB_0c4441a0;
  case 4:
    iVar4 = (**(code **)(iRam200eb658 + 8))(0x27);
    if (iVar4 != 0) {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_38 = 2;
      goto LAB_0c444238;
    }
    FUN_0c442d14((undefined4)uRam2010fe38,uRam2010fe38._4_4_,(undefined4)uRam2010fe40,
                 uRam2010fe40._4_4_,0xc,0);
    FUN_0c443d2c(0x27,0,uVar5);
    break;
  case 5:
    FUN_0c442d14((int)uRam2010fe38,(int)((ulonglong)uRam2010fe38 >> 0x20),(undefined4)uRam2010fe40,
                 uRam2010fe40._4_4_,6,0);
    FUN_0c443d2c(0x16,0,uVar5);
    break;
  case 6:
    FUN_0c443d2c(0x16,0x1d,uVar5);
    break;
  case 7:
    FUN_0c443d2c(0x16,0x45,uVar5);
    break;
  default:
    goto LAB_0c4441a0;
  }
  FUN_0c44fe2c();
  uVar2 = uRam2010fe40;
  uVar3 = uRam2010fe38;
LAB_0c4441a0:
  uRam2010fe38._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam2010fe38._0_4_ = (undefined4)uVar3;
  uRam2010fe40._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam2010fe40._0_4_ = (undefined4)uVar2;
  return;
}


