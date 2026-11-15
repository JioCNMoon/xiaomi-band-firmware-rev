// wzpgUPdkovAeDCtl @ 0xc37a648  (FUN_0c3a2658)

void wzpgUPdkovAeDCtl(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  
  uVar4 = uRam2010a142;
  if (uRam2010a142 == 0) {
    uVar4 = 0xb4;
  }
  iVar2 = func_0x0c5fce40(param_2,uVar4 & 0xff);
  if ((iVar2 != 6) && (iVar2 != 0)) {
    sVar5 = *(short *)(param_1 + 0x46);
    sVar3 = *(short *)(param_1 + 0x44);
    sVar7 = *(short *)(param_1 + 0x42);
    sVar1 = *(short *)(param_1 + 0x40);
    sVar8 = *(short *)(param_1 + 0x3e);
    switch(iVar2) {
    case 1:
      sVar6 = sVar5 + 1;
      sVar5 = sVar5 + 1;
      *(short *)(param_1 + 0x46) = sVar6;
      break;
    case 2:
      sVar6 = sVar3 + 1;
      sVar3 = sVar3 + 1;
      *(short *)(param_1 + 0x44) = sVar6;
      break;
    case 3:
      sVar6 = sVar7 + 1;
      sVar7 = sVar7 + 1;
      *(short *)(param_1 + 0x42) = sVar6;
      break;
    case 4:
      sVar6 = sVar1 + 1;
      sVar1 = sVar1 + 1;
      *(short *)(param_1 + 0x40) = sVar6;
      break;
    default:
      sVar6 = sVar8 + 1;
      sVar8 = sVar8 + 1;
      *(short *)(param_1 + 0x3e) = sVar6;
    }
    *(undefined1 *)(param_1 + 0x3d) = 1;
    func_0x0c130d20(6,0x2cb73540,0x2cb73538,iVar2,sVar5,sVar3,sVar7,sVar1,sVar8);
  }
  return;
}


