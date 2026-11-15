// motor_test @ 0xc1c747a  (thumb)

undefined4 motor_test(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = param_2 * 0xc + param_1;
  bVar1 = **(byte **)(iVar6 + 4);
  if (bVar1 == 0) {
LAB_0c1c74c8:
    uVar2 = 0;
  }
  else {
    cVar3 = bVar1 - 0x20;
    iVar5 = param_1 + param_3 * 0xc;
    if (0x3f < (byte)(bVar1 - 0x20)) {
      if (0x1f < bVar1) {
        *(undefined1 *)(iVar5 + 0xb) = 0xff;
        goto LAB_0c1c74c8;
      }
      cVar3 = bVar1 + 0x40;
    }
    *(char *)(iVar5 + 0xb) = cVar3;
    *(int *)(param_1 + param_3 * 0xc) = param_2;
    uVar2 = 1;
    *(int *)(iVar5 + 4) = *(int *)(iVar6 + 4) + 1;
    *(undefined1 *)(iVar5 + 10) = 0x61;
    sVar4 = *(short *)(iVar6 + 8);
    *(short *)(iVar5 + 8) = sVar4 + 0xb;
    bVar7 = *(char *)(iVar6 + 10) != 'a';
    if (bVar7) {
      sVar4 = sVar4 + 0x16;
    }
    if (bVar7) {
      *(short *)(iVar5 + 8) = sVar4;
    }
  }
  return uVar2;
}


