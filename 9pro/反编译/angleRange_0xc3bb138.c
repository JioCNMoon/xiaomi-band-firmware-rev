// angleRange @ 0xc3bb138  (thumb)

void angleRange(undefined4 param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  if (param_3 == (short *)0x0) {
    uVar5 = 200;
    iVar9 = 0x100;
    iVar3 = 0xcc;
    iVar2 = 0xff;
    iVar1 = 0;
    psVar4 = (short *)0x0;
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    iVar1 = (int)*param_3;
    iVar3 = (int)param_3[2];
    iVar2 = (int)param_3[1];
    iVar9 = (int)param_3[3];
    iVar6 = *(int *)(param_3 + 10);
    uVar8 = *(uint *)(param_3 + 0xc);
    if (iVar1 == 0x7fff) {
      iVar1 = 0;
    }
    if (iVar2 == 0x7fff) {
      iVar2 = 0xff;
    }
    if (iVar3 == 0x7fff) {
      iVar3 = 0xcc;
    }
    if (iVar9 == 0x7fff) {
      iVar9 = 0x100;
    }
    if (iVar6 == 0x7fff) {
      iVar6 = 200;
    }
    uVar5 = (undefined2)iVar6;
    if (uVar8 == 0x7fff) {
      uVar8 = 0;
    }
    if ((param_3[7] == 0x7fff) || (param_3[8] == 0x7fff)) {
      psVar4 = (short *)0x0;
    }
    else {
      psVar4 = param_3 + 7;
    }
    uVar7 = *(undefined4 *)(param_3 + 0xe);
  }
  FUN_0c3bb030(param_1,iVar1,iVar2,iVar3,iVar9,uVar5,uVar8 & 0xffff,param_2,psVar4,uVar7);
  return;
}


