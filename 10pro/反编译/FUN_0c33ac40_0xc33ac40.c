// FUN_0c33ac40 @ 0xc33ac40  (thumb)

void FUN_0c33ac40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)uRam20107002;
  uVar3 = (uint)uRam20107000;
  FUN_0c130d20(3,0x2cb6670c,0x2cd062d8,param_3,uVar2,uVar3);
  if (iRam20106e3c == 0) {
    FUN_0c130d20(3,0x2cb66754,0x2cd062d8,0,uVar2,uVar3);
    return;
  }
  if (param_3 == 0) {
    if (cRam20106ff9 == '\0') goto LAB_0c33ac7c;
    wrist_list(0);
    FUN_0c0e78f0(0x20106f80);
    FUN_0c130d20(7,0x2cb66778,0x2cd062c4,cRam20106e41,uVar2,uVar3);
    if (cRam20106e41 != '\b') {
      (**(code **)(*(int *)(iRam20106d3c + 0x1c) + 0x18))(*(int *)(iRam20106d3c + 0x1c),0);
      (**(code **)(iRam20106e3c + 0xa0))();
      (**(code **)(*(int *)(iRam20106d3c + 0x1c) + 0x18))(*(int *)(iRam20106d3c + 0x1c),1);
    }
  }
  else {
    if ((2 < (param_3 - 1U & 0xff)) || (cRam20106ff9 != '\0')) goto LAB_0c33ac7c;
    wrist_list();
    FUN_0c0e78f0(0x20106f80);
    iVar1 = FUN_0c9b2794();
    if ((iVar1 == 0) && (iVar1 = FUN_0c9b28f4(), iVar1 == 0)) {
      wrist_list();
      (**(code **)(iRam20106e3c + 0x9c))(1);
    }
    else {
      (**(code **)(iRam20106e3c + 0x9c))(3);
    }
  }
  FUN_0c0e79b4(0x20106f80);
  wrist_list(1);
LAB_0c33ac7c:
  cRam20106ff9 = (char)param_3;
  return;
}


